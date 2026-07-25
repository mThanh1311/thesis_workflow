; ModuleID = 'D:/Thesis/workspaces/model-in-hls/vitis_hls_prj/cnn_common_hls/solution1/.autopilot/db/a.g.ld.5.gdce.bc'
source_filename = "llvm-link"
target datalayout = "e-m:e-i64:64-i128:128-i256:256-i512:512-i1024:1024-i2048:2048-i4096:4096-n8:16:32:64-S128-v16:16-v24:32-v32:32-v48:64-v96:128-v192:256-v256:256-v512:512-v1024:1024"
target triple = "fpga64-xilinx-none"

; Function Attrs: noinline
define void @apatb_cnn_common_stage_hls_ir(i8* noalias nonnull %input_r, i8* noalias nonnull %output_r, i32 %stage_id) local_unnamed_addr #0 {
entry:
  %malloccall = tail call i8* @malloc(i64 5120)
  %input_r_copy = bitcast i8* %malloccall to [5120 x i8]*
  %malloccall1 = tail call i8* @malloc(i64 5120)
  %output_r_copy = bitcast i8* %malloccall1 to [5120 x i8]*
  %0 = bitcast i8* %input_r to [5120 x i8]*
  %1 = bitcast i8* %output_r to [5120 x i8]*
  call fastcc void @copy_in([5120 x i8]* nonnull %0, [5120 x i8]* %input_r_copy, [5120 x i8]* nonnull %1, [5120 x i8]* %output_r_copy)
  call void @apatb_cnn_common_stage_hls_hw(i8* %malloccall, i8* %malloccall1, i32 %stage_id)
  call void @copy_back([5120 x i8]* %0, [5120 x i8]* %input_r_copy, [5120 x i8]* %1, [5120 x i8]* %output_r_copy)
  tail call void @free(i8* %malloccall)
  tail call void @free(i8* %malloccall1)
  ret void
}

declare noalias i8* @malloc(i64) local_unnamed_addr

; Function Attrs: argmemonly noinline norecurse
define internal fastcc void @copy_in([5120 x i8]* noalias readonly, [5120 x i8]* noalias, [5120 x i8]* noalias readonly, [5120 x i8]* noalias) unnamed_addr #1 {
entry:
  call fastcc void @onebyonecpy_hls.p0a5120i8([5120 x i8]* %1, [5120 x i8]* %0)
  call fastcc void @onebyonecpy_hls.p0a5120i8([5120 x i8]* %3, [5120 x i8]* %2)
  ret void
}

; Function Attrs: argmemonly noinline norecurse
define internal fastcc void @onebyonecpy_hls.p0a5120i8([5120 x i8]* noalias, [5120 x i8]* noalias readonly) unnamed_addr #2 {
entry:
  %2 = icmp eq [5120 x i8]* %0, null
  %3 = icmp eq [5120 x i8]* %1, null
  %4 = or i1 %2, %3
  br i1 %4, label %ret, label %copy

copy:                                             ; preds = %entry
  br label %for.loop

for.loop:                                         ; preds = %for.loop, %copy
  %for.loop.idx1 = phi i64 [ 0, %copy ], [ %for.loop.idx.next, %for.loop ]
  %dst.addr = getelementptr [5120 x i8], [5120 x i8]* %0, i64 0, i64 %for.loop.idx1
  %src.addr = getelementptr [5120 x i8], [5120 x i8]* %1, i64 0, i64 %for.loop.idx1
  %5 = load i8, i8* %src.addr, align 1
  store i8 %5, i8* %dst.addr, align 1
  %for.loop.idx.next = add nuw nsw i64 %for.loop.idx1, 1
  %exitcond = icmp ne i64 %for.loop.idx.next, 5120
  br i1 %exitcond, label %for.loop, label %ret

ret:                                              ; preds = %for.loop, %entry
  ret void
}

; Function Attrs: argmemonly noinline norecurse
define internal fastcc void @copy_out([5120 x i8]* noalias, [5120 x i8]* noalias readonly, [5120 x i8]* noalias, [5120 x i8]* noalias readonly) unnamed_addr #3 {
entry:
  call fastcc void @onebyonecpy_hls.p0a5120i8([5120 x i8]* %0, [5120 x i8]* %1)
  call fastcc void @onebyonecpy_hls.p0a5120i8([5120 x i8]* %2, [5120 x i8]* %3)
  ret void
}

declare void @free(i8*) local_unnamed_addr

declare void @apatb_cnn_common_stage_hls_hw(i8*, i8*, i32)

; Function Attrs: argmemonly noinline norecurse
define internal fastcc void @copy_back([5120 x i8]* noalias, [5120 x i8]* noalias readonly, [5120 x i8]* noalias, [5120 x i8]* noalias readonly) unnamed_addr #3 {
entry:
  call fastcc void @onebyonecpy_hls.p0a5120i8([5120 x i8]* %0, [5120 x i8]* %1)
  call fastcc void @onebyonecpy_hls.p0a5120i8([5120 x i8]* %2, [5120 x i8]* %3)
  ret void
}

define void @cnn_common_stage_hls_hw_stub_wrapper(i8*, i8*, i32) #4 {
entry:
  %3 = bitcast i8* %0 to [5120 x i8]*
  %4 = bitcast i8* %1 to [5120 x i8]*
  call void @copy_out([5120 x i8]* null, [5120 x i8]* %3, [5120 x i8]* null, [5120 x i8]* %4)
  %5 = bitcast [5120 x i8]* %3 to i8*
  %6 = bitcast [5120 x i8]* %4 to i8*
  call void @cnn_common_stage_hls_hw_stub(i8* %5, i8* %6, i32 %2)
  call void @copy_in([5120 x i8]* null, [5120 x i8]* %3, [5120 x i8]* null, [5120 x i8]* %4)
  ret void
}

declare void @cnn_common_stage_hls_hw_stub(i8*, i8*, i32)

attributes #0 = { noinline "fpga.wrapper.func"="wrapper" }
attributes #1 = { argmemonly noinline norecurse "fpga.wrapper.func"="copyin" }
attributes #2 = { argmemonly noinline norecurse "fpga.wrapper.func"="onebyonecpy_hls" }
attributes #3 = { argmemonly noinline norecurse "fpga.wrapper.func"="copyout" }
attributes #4 = { "fpga.wrapper.func"="stub" }

!llvm.dbg.cu = !{}
!llvm.ident = !{!0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0, !0}
!llvm.module.flags = !{!1, !2, !3}
!blackbox_cfg = !{!4}

!0 = !{!"clang version 7.0.0 "}
!1 = !{i32 2, !"Dwarf Version", i32 4}
!2 = !{i32 2, !"Debug Info Version", i32 3}
!3 = !{i32 1, !"wchar_size", i32 4}
!4 = !{}
