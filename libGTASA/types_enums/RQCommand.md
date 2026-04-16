# Enum `RQCommand`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RenderQueue.h` |
| **Size** | 4 bytes (32 bits) |
| **Values** | 51 |

## Values

| Name | Decimal | Hex | Binary |
| --- | --- | --- | --- |
| `rqVertexBufferSelect` | 0 | 0x00000000 | 0b0000000000000000... |
| `rqVertexBufferCreate` | 1 | 0x00000001 | 0b0000000000000000... |
| `rqVertexBufferUpdate` | 2 | 0x00000002 | 0b0000000000000000... |
| `rqVertexBufferCPU` | 3 | 0x00000003 | 0b0000000000000000... |
| `rqVertexBufferDelete` | 4 | 0x00000004 | 0b0000000000000000... |
| `rqIndexBufferSelect` | 5 | 0x00000005 | 0b0000000000000000... |
| `rqIndexBufferCreate` | 6 | 0x00000006 | 0b0000000000000000... |
| `rqIndexBufferUpdate` | 7 | 0x00000007 | 0b0000000000000000... |
| `rqIndexBufferCPU` | 8 | 0x00000008 | 0b0000000000000000... |
| `rqIndexBufferDelete` | 9 | 0x00000009 | 0b0000000000000000... |
| `rqVertexStateCreate` | 10 | 0x0000000a | 0b0000000000000000... |
| `rqVertexStateApply` | 11 | 0x0000000b | 0b0000000000000000... |
| `rqVertexStateDelete` | 12 | 0x0000000c | 0b0000000000000000... |
| `rqSetVertexDescription` | 13 | 0x0000000d | 0b0000000000000000... |
| `rqDrawIndexed` | 14 | 0x0000000e | 0b0000000000000000... |
| `rqDrawNonIndexed` | 15 | 0x0000000f | 0b0000000000000000... |
| `rqBuildShader` | 16 | 0x00000010 | 0b0000000000000000... |
| `rqSelectShader` | 17 | 0x00000011 | 0b0000000000000000... |
| `rqDeleteShader` | 18 | 0x00000012 | 0b0000000000000000... |
| `rqInitTexture` | 19 | 0x00000013 | 0b0000000000000000... |
| `rqTextureMipMode` | 20 | 0x00000014 | 0b0000000000000000... |
| `rqTextureWrap` | 21 | 0x00000015 | 0b0000000000000000... |
| `rqTextureMip` | 22 | 0x00000016 | 0b0000000000000000... |
| `rqTextureAniso` | 23 | 0x00000017 | 0b0000000000000000... |
| `rqSelectTexture` | 24 | 0x00000018 | 0b0000000000000000... |
| `rqDeleteTexture` | 25 | 0x00000019 | 0b0000000000000000... |
| `rqTargetCreate` | 26 | 0x0000001a | 0b0000000000000000... |
| `rqTargetSelect` | 27 | 0x0000001b | 0b0000000000000000... |
| `rqTargetDelete` | 28 | 0x0000001c | 0b0000000000000000... |
| `rqTargetViewport` | 29 | 0x0000001d | 0b0000000000000000... |
| `rqTargetClear` | 30 | 0x0000001e | 0b0000000000000000... |
| `rqTargetScissor` | 31 | 0x0000001f | 0b0000000000000000... |
| `rqEnableDepthRead` | 32 | 0x00000020 | 0b0000000000000000... |
| `rqEnableDepthWrite` | 33 | 0x00000021 | 0b0000000000000000... |
| `rqEnableBlend` | 34 | 0x00000022 | 0b0000000000000000... |
| `rqBlendFunc` | 35 | 0x00000023 | 0b0000000000000000... |
| `rqDepthFunc` | 36 | 0x00000024 | 0b0000000000000000... |
| `rqSetCull` | 37 | 0x00000025 | 0b0000000000000000... |
| `rqDisableCull` | 38 | 0x00000026 | 0b0000000000000000... |
| `rqSetAlphaTest` | 39 | 0x00000027 | 0b0000000000000000... |
| `rqSetZBias` | 40 | 0x00000028 | 0b0000000000000000... |
| `rqSetWindingOrder` | 41 | 0x00000029 | 0b0000000000000000... |
| `rqFree` | 42 | 0x0000002a | 0b0000000000000000... |
| `rqCopy` | 43 | 0x0000002b | 0b0000000000000000... |
| `rqInit` | 44 | 0x0000002c | 0b0000000000000000... |
| `rqReadPixels` | 45 | 0x0000002d | 0b0000000000000000... |
| `rqSwapBuffers` | 46 | 0x0000002e | 0b0000000000000000... |
| `rqDebugMarker` | 47 | 0x0000002f | 0b0000000000000000... |
| `rqShutdown` | 48 | 0x00000030 | 0b0000000000000000... |
| `rqCleanup` | 49 | 0x00000031 | 0b0000000000000000... |
| `RQC_MAX` | 50 | 0x00000032 | 0b0000000000000000... |
