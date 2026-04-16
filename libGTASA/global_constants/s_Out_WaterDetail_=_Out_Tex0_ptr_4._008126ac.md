# Global `s_Out_WaterDetail_=_(Out_Tex0_*_4._008126ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8126ac` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 85 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4f 75 74 5f 57 61 74 65 72 44 65 74 61 69 6c 20 3d 20 28 4f 75 74 5f 54 65 78 30 20 2a 20 34 2e 30 29 20 2b 20 76 65 63 32 28 57 61 74 65 72 53 70 65 63 73 2e 78 20 2a 20 2d 30 2e 33 2c 20 57 61 74 65 72 53 70 65 63 73 2e 78 20 2a 20 30 2e 32 31 29 3b 00`

**Decoded Value:** `Out_WaterDetail = (Out_Tex0 * 4.0) + vec2(WaterSpecs.x * -0.3, WaterSpecs.x * 0.21);`

### C-like Declaration

```c
// Global Variable: s_Out_WaterDetail_=_(Out_Tex0_*_4._008126ac
// Address:  0x8126ac
// Type:     string
// Size:     85 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4f 75 74 5f 57 61 74 65 72 44 65 74 61 69 6c 20 3d 20 28 4f 75 74 5f 54 65 78 30 20 2a 20 34 2e 30 29 20 2b 20 76 65 63 32 28 57 61 74 65 72 53 70 65 63 73 2e 78 20 2a 20 2d 30 2e 33 2c 20 57 61 74 65 72 53 70 65 63 73 2e 78 20 2a 20 30 2e 32 31 29 3b 00
// Decoded value:   Out_WaterDetail = (Out_Tex0 * 4.0) + vec2(WaterSpecs.x * -0.3, WaterSpecs.x * 0.21);

const char* s_Out_WaterDetail_=_(Out_Tex0_*_4._008126ac = "Out_WaterDetail = (Out_Tex0 * 4.0) + vec2(WaterSpecs.x * -0.3, WaterSpecs.x * 0.21);";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x364b3c` | BuildVertexSource | — | PARAM | No |
