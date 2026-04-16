# Global `s_precision_mediump_float;uniform_s_0081299d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81299d` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 350 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 72 65 63 69 73 69 6f 6e 20 6d 65 64 69 75 6d 70 20 66 6c 6f 61 74 3b 75 6e 69 66 6f 72 6d 20 73 61 6d 70 6c 65 72 32 44 20 44 69 66 66 75 73 65 3b 76 61 72 79 69 6e 67 20 6d 65 64 69 75 6d 70 20 76 65 63 32 20 4f 75 74 5f 54 65 78 30 3b 75 6e 69 66 6f 72 6d 20 6d 65 64 69 75 6d 70 20 76 65 63 34 20 52 65 64 47 72 61 64 65 3b 75 6e 69 66 6f 72 6d 20 6d 65 64 69 75 6d 70 20 76 65 63 34 20 47 72 65 65 6e 47 72 61 64 65 3b 75 6e 69 66 6f 72 6d 20 6d 65 64 69 75 6d 70 20 76 65 63 34 20 42 6c 75 65 47 72 61 64 65 3b 76 6f 69 64 20 6d 61 69 6e 28 29 7b 09 76 65 63 34 20 63 6f 6c 6f 72 20 3d 20 74 65 78 74 75 72 65 32 44 28 44 69 66 66 75 73 65 2c 20 4f 75 74 5f 54 65 78 30 29 3b 09 67 6c 5f 46 72 61 67 43 6f 6c 6f 72 2e 78 20 3d 20 64 6f 74 28 63 6f 6c 6f 72 2c ...`

**Decoded Value:** `precision mediump float;uniform sampler2D Diffuse;varying mediump vec2 Out_Tex0;uniform mediump vec4 RedGrade;uniform mediump vec4 GreenGrade;uniform mediump vec4 BlueGrade;void main(){	vec4 color ...`

### C-like Declaration

```c
// Global Variable: s_precision_mediump_float;uniform_s_0081299d
// Address:  0x81299d
// Type:     TerminatedCString
// Size:     350 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 72 65 63 69 73 69 6f 6e 20 6d 65 64 69 75 6d 70 20 66 6c 6f 61 74 3b 75 6e 69 66 6f 72 6d 20 73 61 6d 70 6c 65 72 32 44 20 44 69 66 66 75 73 65 3b 76 61 72 79 69 6e 67 20 6d 65 64 69 75 6d 70 20 76 65 63 32 20 4f 75 74 5f 54 65 78 30 3b 75 6e 69 66 6f 72 6d 20 6d 65 64 69 75 6d 70 20 76 65 63 34 20 52 65 64 47 72 61 64 65 3b 75 6e 69 66 6f 72 6d 20 6d 65 64 69 75 6d 70 20 76 65 63 34 20 47 72 65 65 6e 47 72 61 64 65 3b 75 6e 69 66 6f 72 6d 20 6d 65 64 69 75 6d 70 20 76 65 63 34 20 42 6c 75 65 47 72 61 64 65 3b 76 6f 69 64 20 6d 61 69 6e 28 29 7b 09 76 65 63 34 20 63 6f 6c 6f 72 20 3d 20 74 65 78 74 75 72 65 32 44 28 44 69 66 66 75 73 65 2c 20 4f 75 74 5f 54 65 78 30 29 3b 09 67 6c 5f 46 72 61 67 43 6f 6c 6f 72 2e 78 20 3d 20 64 6f 74 28 63 6f 6c 6f 72 2c ...
// Decoded value:   precision mediump float;uniform sampler2D Diffuse;varying mediump vec2 Out_Tex0;uniform mediump vec4 RedGrade;uniform mediump vec4 GreenGrade;uniform mediump vec4 BlueGrade;void main(){	vec4 color = t

const char* s_precision_mediump_float;uniform_s_0081299d = "precision mediump float;uniform sampler2D Diffuse;varying mediump vec2 Out_Tex0;uniform mediump vec4 RedGrade;uniform mediump vec4 GreenGrade;uniform mediump vec4 BlueGrade;void main(){\tvec4 color = ...";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x952318` | — | — | DATA | No |
| `0x34ec28` | emu_SetAltRenderTarget | — | PARAM | No |
