<project xmlns="com.autoesl.autopilot.project" name="cnn_common_hls" top="cnn_common_stage_hls">
    <includePaths/>
    <libraryPaths/>
    <Simulation>
        <SimFlow name="csim" clean="true" csimMode="0" lastCsimMode="0"/>
    </Simulation>
    <files xmlns="">
        <file name="../../../tb/tb_cnn_common_stage_hls.cpp" sc="0" tb="1" cflags=" -I../../../include -I../../../src -I../../../layers -I../../../common -I../../../tb -Wno-unknown-pragmas" csimflags=" -Wno-unknown-pragmas" blackbox="false"/>
        <file name="../layers/stem.c" sc="0" tb="false" cflags="-I../../../include -I../../../src -I../../../layers -I../../../common -I../../../tb -Wno-unknown-pragmas" csimflags="" blackbox="false"/>
        <file name="../layers/resblock2.c" sc="0" tb="false" cflags="-I../../../include -I../../../src -I../../../layers -I../../../common -I../../../tb -Wno-unknown-pragmas" csimflags="" blackbox="false"/>
        <file name="../layers/resblock.c" sc="0" tb="false" cflags="-I../../../include -I../../../src -I../../../layers -I../../../common -I../../../tb -Wno-unknown-pragmas" csimflags="" blackbox="false"/>
        <file name="../common/relu_ref.c" sc="0" tb="false" cflags="-I../../../include -I../../../src -I../../../layers -I../../../common -I../../../tb -Wno-unknown-pragmas" csimflags="" blackbox="false"/>
        <file name="../common/quant.c" sc="0" tb="false" cflags="-I../../../include -I../../../src -I../../../layers -I../../../common -I../../../tb -Wno-unknown-pragmas" csimflags="" blackbox="false"/>
        <file name="../layers/downsample.c" sc="0" tb="false" cflags="-I../../../include -I../../../src -I../../../layers -I../../../common -I../../../tb -Wno-unknown-pragmas" csimflags="" blackbox="false"/>
        <file name="../common/conv1d_ref.c" sc="0" tb="false" cflags="-I../../../include -I../../../src -I../../../layers -I../../../common -I../../../tb -Wno-unknown-pragmas" csimflags="" blackbox="false"/>
        <file name="../src/cnn_common_stage_hls.cpp" sc="0" tb="false" cflags="-I../../../include -I../../../src -I../../../layers -I../../../common -I../../../tb -Wno-unknown-pragmas" csimflags="" blackbox="false"/>
        <file name="../common/add_ref.c" sc="0" tb="false" cflags="-I../../../include -I../../../src -I../../../layers -I../../../common -I../../../tb -Wno-unknown-pragmas" csimflags="" blackbox="false"/>
    </files>
    <solutions xmlns="">
        <solution name="solution1" status="active"/>
    </solutions>
</project>

