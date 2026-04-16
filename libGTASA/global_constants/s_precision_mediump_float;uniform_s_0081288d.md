# Global `s_precision_mediump_float;uniform_s_0081288d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81288d` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 272 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 72 65 63 69 73 69 6f 6e 20 6d 65 64 69 75 6d 70 20 66 6c 6f 61 74 3b 75 6e 69 66 6f 72 6d 20 73 61 6d 70 6c 65 72 32 44 20 44 69 66 66 75 73 65 3b 76 61 72 79 69 6e 67 20 6d 65 64 69 75 6d 70 20 76 65 63 32 20 4f 75 74 5f 54 65 78 30 3b 75 6e 69 66 6f 72 6d 20 6d 65 64 69 75 6d 70 20 76 65 63 33 20 43 6f 6e 74 72 61 73 74 4d 75 6c 74 3b 75 6e 69 66 6f 72 6d 20 6d 65 64 69 75 6d 70 20 76 65 63 33 20 43 6f 6e 74 72 61 73 74 41 64 64 3b 76 6f 69 64 20 6d 61 69 6e 28 29 7b 09 67 6c 5f 46 72 61 67 43 6f 6c 6f 72 20 3d 20 74 65 78 74 75 72 65 32 44 28 44 69 66 66 75 73 65 2c 20 4f 75 74 5f 54 65 78 30 29 3b 09 67 6c 5f 46 72 61 67 43 6f 6c 6f 72 2e 78 79 7a 20 3d 20 67 6c 5f 46 72 61 67 43 6f 6c 6f 72 2e 78 79 7a 20 2a 20 43 6f 6e 74 72 61 73 74 4d 75 6c 74 20 ...`

**Decoded Value:** `precision mediump float;uniform sampler2D Diffuse;varying mediump vec2 Out_Tex0;uniform mediump vec3 ContrastMult;uniform mediump vec3 ContrastAdd;void main(){	gl_FragColor = texture2D(Diffuse, Out...`

### C-like Declaration

```c
// Global Variable: s_precision_mediump_float;uniform_s_0081288d
// Address:  0x81288d
// Type:     TerminatedCString
// Size:     272 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 72 65 63 69 73 69 6f 6e 20 6d 65 64 69 75 6d 70 20 66 6c 6f 61 74 3b 75 6e 69 66 6f 72 6d 20 73 61 6d 70 6c 65 72 32 44 20 44 69 66 66 75 73 65 3b 76 61 72 79 69 6e 67 20 6d 65 64 69 75 6d 70 20 76 65 63 32 20 4f 75 74 5f 54 65 78 30 3b 75 6e 69 66 6f 72 6d 20 6d 65 64 69 75 6d 70 20 76 65 63 33 20 43 6f 6e 74 72 61 73 74 4d 75 6c 74 3b 75 6e 69 66 6f 72 6d 20 6d 65 64 69 75 6d 70 20 76 65 63 33 20 43 6f 6e 74 72 61 73 74 41 64 64 3b 76 6f 69 64 20 6d 61 69 6e 28 29 7b 09 67 6c 5f 46 72 61 67 43 6f 6c 6f 72 20 3d 20 74 65 78 74 75 72 65 32 44 28 44 69 66 66 75 73 65 2c 20 4f 75 74 5f 54 65 78 30 29 3b 09 67 6c 5f 46 72 61 67 43 6f 6c 6f 72 2e 78 79 7a 20 3d 20 67 6c 5f 46 72 61 67 43 6f 6c 6f 72 2e 78 79 7a 20 2a 20 43 6f 6e 74 72 61 73 74 4d 75 6c 74 20 ...
// Decoded value:   precision mediump float;uniform sampler2D Diffuse;varying mediump vec2 Out_Tex0;uniform mediump vec3 ContrastMult;uniform mediump vec3 ContrastAdd;void main(){	gl_FragColor = texture2D(Diffuse, Out_Te

const char* s_precision_mediump_float;uniform_s_0081288d = "precision mediump float;uniform sampler2D Diffuse;varying mediump vec2 Out_Tex0;uniform mediump vec3 ContrastMult;uniform mediump vec3 ContrastAdd;void main(){\tgl_FragColor = texture2D(Diffuse, Out_T...";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x952310` | — | — | DATA | No |
| `0x34ec08` | emu_SetAltRenderTarget | — | PARAM | No |
