# Global `s_Out_Color_=_vec4(Out_LightingCol_00812540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x812540` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 85 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4f 75 74 5f 43 6f 6c 6f 72 20 3d 20 76 65 63 34 28 4f 75 74 5f 4c 69 67 68 74 69 6e 67 43 6f 6c 6f 72 20 2a 20 4d 61 74 65 72 69 61 6c 44 69 66 66 75 73 65 2e 78 79 7a 2c 20 4d 61 74 65 72 69 61 6c 41 6d 62 69 65 6e 74 2e 77 20 2a 20 25 73 2e 77 29 3b 00`

**Decoded Value:** `Out_Color = vec4(Out_LightingColor * MaterialDiffuse.xyz, MaterialAmbient.w * %s.w);`

### C-like Declaration

```c
// Global Variable: s_Out_Color_=_vec4(Out_LightingCol_00812540
// Address:  0x812540
// Type:     string
// Size:     85 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4f 75 74 5f 43 6f 6c 6f 72 20 3d 20 76 65 63 34 28 4f 75 74 5f 4c 69 67 68 74 69 6e 67 43 6f 6c 6f 72 20 2a 20 4d 61 74 65 72 69 61 6c 44 69 66 66 75 73 65 2e 78 79 7a 2c 20 4d 61 74 65 72 69 61 6c 41 6d 62 69 65 6e 74 2e 77 20 2a 20 25 73 2e 77 29 3b 00
// Decoded value:   Out_Color = vec4(Out_LightingColor * MaterialDiffuse.xyz, MaterialAmbient.w * %s.w);

const char* s_Out_Color_=_vec4(Out_LightingCol_00812540 = "Out_Color = vec4(Out_LightingColor * MaterialDiffuse.xyz, MaterialAmbient.w * %s.w);";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3649a0` | BuildVertexSource | — | PARAM | No |
