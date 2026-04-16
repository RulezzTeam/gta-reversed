# Global `s_precision_highp_float;attribute_v_008127a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8127a8` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 229 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 72 65 63 69 73 69 6f 6e 20 68 69 67 68 70 20 66 6c 6f 61 74 3b 61 74 74 72 69 62 75 74 65 20 76 65 63 33 20 50 6f 73 69 74 69 6f 6e 3b 61 74 74 72 69 62 75 74 65 20 76 65 63 32 20 54 65 78 43 6f 6f 72 64 30 3b 76 61 72 79 69 6e 67 20 6d 65 64 69 75 6d 70 20 76 65 63 32 20 4f 75 74 5f 54 65 78 30 3b 76 61 72 79 69 6e 67 20 6d 65 64 69 75 6d 70 20 66 6c 6f 61 74 20 4f 75 74 5f 5a 3b 76 6f 69 64 20 6d 61 69 6e 28 29 20 7b 09 67 6c 5f 50 6f 73 69 74 69 6f 6e 20 3d 20 76 65 63 34 28 50 6f 73 69 74 69 6f 6e 2e 78 79 2c 20 30 2e 30 2c 20 31 2e 30 29 3b 09 4f 75 74 5f 5a 20 3d 20 50 6f 73 69 74 69 6f 6e 2e 7a 3b 09 4f 75 74 5f 54 65 78 30 20 3d 20 54 65 78 43 6f 6f 72 64 30 3b 7d 00`

**Decoded Value:** `precision highp float;attribute vec3 Position;attribute vec2 TexCoord0;varying mediump vec2 Out_Tex0;varying mediump float Out_Z;void main() {	gl_Position = vec4(Position.xy, 0.0, 1.0);	Out_Z = Pos...`

### C-like Declaration

```c
// Global Variable: s_precision_highp_float;attribute_v_008127a8
// Address:  0x8127a8
// Type:     TerminatedCString
// Size:     229 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 72 65 63 69 73 69 6f 6e 20 68 69 67 68 70 20 66 6c 6f 61 74 3b 61 74 74 72 69 62 75 74 65 20 76 65 63 33 20 50 6f 73 69 74 69 6f 6e 3b 61 74 74 72 69 62 75 74 65 20 76 65 63 32 20 54 65 78 43 6f 6f 72 64 30 3b 76 61 72 79 69 6e 67 20 6d 65 64 69 75 6d 70 20 76 65 63 32 20 4f 75 74 5f 54 65 78 30 3b 76 61 72 79 69 6e 67 20 6d 65 64 69 75 6d 70 20 66 6c 6f 61 74 20 4f 75 74 5f 5a 3b 76 6f 69 64 20 6d 61 69 6e 28 29 20 7b 09 67 6c 5f 50 6f 73 69 74 69 6f 6e 20 3d 20 76 65 63 34 28 50 6f 73 69 74 69 6f 6e 2e 78 79 2c 20 30 2e 30 2c 20 31 2e 30 29 3b 09 4f 75 74 5f 5a 20 3d 20 50 6f 73 69 74 69 6f 6e 2e 7a 3b 09 4f 75 74 5f 54 65 78 30 20 3d 20 54 65 78 43 6f 6f 72 64 30 3b 7d 00
// Decoded value:   precision highp float;attribute vec3 Position;attribute vec2 TexCoord0;varying mediump vec2 Out_Tex0;varying mediump float Out_Z;void main() {	gl_Position = vec4(Position.xy, 0.0, 1.0);	Out_Z = Positi

const char* s_precision_highp_float;attribute_v_008127a8 = "precision highp float;attribute vec3 Position;attribute vec2 TexCoord0;varying mediump vec2 Out_Tex0;varying mediump float Out_Z;void main() {\tgl_Position = vec4(Position.xy, 0.0, 1.0);\tOut_Z = Posi...";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x952308` | — | — | DATA | No |
| `0x34ec0c` | emu_SetAltRenderTarget | — | PARAM | No |
| `0x34ec1c` | emu_SetAltRenderTarget | — | PARAM | No |
| `0x34ec38` | emu_SetAltRenderTarget | — | PARAM | No |
| `0x34ec58` | emu_SetAltRenderTarget | — | PARAM | No |
