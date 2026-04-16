# Global `s_Out_LightingColor_=_AmbientLight_008122da`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8122da` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 84 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4f 75 74 5f 4c 69 67 68 74 69 6e 67 43 6f 6c 6f 72 20 3d 20 41 6d 62 69 65 6e 74 4c 69 67 68 74 43 6f 6c 6f 72 20 2a 20 4d 61 74 65 72 69 61 6c 41 6d 62 69 65 6e 74 2e 78 79 7a 20 2b 20 4d 61 74 65 72 69 61 6c 45 6d 69 73 73 69 76 65 2e 78 79 7a 3b 00`

**Decoded Value:** `Out_LightingColor = AmbientLightColor * MaterialAmbient.xyz + MaterialEmissive.xyz;`

### C-like Declaration

```c
// Global Variable: s_Out_LightingColor_=_AmbientLight_008122da
// Address:  0x8122da
// Type:     string
// Size:     84 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4f 75 74 5f 4c 69 67 68 74 69 6e 67 43 6f 6c 6f 72 20 3d 20 41 6d 62 69 65 6e 74 4c 69 67 68 74 43 6f 6c 6f 72 20 2a 20 4d 61 74 65 72 69 61 6c 41 6d 62 69 65 6e 74 2e 78 79 7a 20 2b 20 4d 61 74 65 72 69 61 6c 45 6d 69 73 73 69 76 65 2e 78 79 7a 3b 00
// Decoded value:   Out_LightingColor = AmbientLightColor * MaterialAmbient.xyz + MaterialEmissive.xyz;

const char* s_Out_LightingColor_=_AmbientLight_008122da = "Out_LightingColor = AmbientLightColor * MaterialAmbient.xyz + MaterialEmissive.xyz;";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x36490c` | BuildVertexSource | — | PARAM | No |
