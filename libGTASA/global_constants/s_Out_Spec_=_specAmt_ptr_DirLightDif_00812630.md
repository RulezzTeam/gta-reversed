# Global `s_Out_Spec_=_specAmt_*_DirLightDif_00812630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x812630` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 43 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4f 75 74 5f 53 70 65 63 20 3d 20 73 70 65 63 41 6d 74 20 2a 20 44 69 72 4c 69 67 68 74 44 69 66 66 75 73 65 43 6f 6c 6f 72 3b 00`

**Decoded Value:** `Out_Spec = specAmt * DirLightDiffuseColor;`

### C-like Declaration

```c
// Global Variable: s_Out_Spec_=_specAmt_*_DirLightDif_00812630
// Address:  0x812630
// Type:     string
// Size:     43 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4f 75 74 5f 53 70 65 63 20 3d 20 73 70 65 63 41 6d 74 20 2a 20 44 69 72 4c 69 67 68 74 44 69 66 66 75 73 65 43 6f 6c 6f 72 3b 00
// Decoded value:   Out_Spec = specAmt * DirLightDiffuseColor;

const char* s_Out_Spec_=_specAmt_*_DirLightDif_00812630 = "Out_Spec = specAmt * DirLightDiffuseColor;";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x364b18` | BuildVertexSource | — | PARAM | No |
