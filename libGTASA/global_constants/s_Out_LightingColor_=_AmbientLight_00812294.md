# Global `s_Out_LightingColor_=_AmbientLight_00812294`

| Property | Value |
| -------- | ----- |
| **Address** | `0x812294` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 70 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4f 75 74 5f 4c 69 67 68 74 69 6e 67 43 6f 6c 6f 72 20 3d 20 41 6d 62 69 65 6e 74 4c 69 67 68 74 43 6f 6c 6f 72 20 2a 20 4d 61 74 65 72 69 61 6c 41 6d 62 69 65 6e 74 2e 78 79 7a 20 2b 20 25 73 2e 78 79 7a 3b 00`

**Decoded Value:** `Out_LightingColor = AmbientLightColor * MaterialAmbient.xyz + %s.xyz;`

### C-like Declaration

```c
// Global Variable: s_Out_LightingColor_=_AmbientLight_00812294
// Address:  0x812294
// Type:     string
// Size:     70 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4f 75 74 5f 4c 69 67 68 74 69 6e 67 43 6f 6c 6f 72 20 3d 20 41 6d 62 69 65 6e 74 4c 69 67 68 74 43 6f 6c 6f 72 20 2a 20 4d 61 74 65 72 69 61 6c 41 6d 62 69 65 6e 74 2e 78 79 7a 20 2b 20 25 73 2e 78 79 7a 3b 00
// Decoded value:   Out_LightingColor = AmbientLightColor * MaterialAmbient.xyz + %s.xyz;

const char* s_Out_LightingColor_=_AmbientLight_00812294 = "Out_LightingColor = AmbientLightColor * MaterialAmbient.xyz + %s.xyz;";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x36491c` | BuildVertexSource | — | PARAM | No |
