# Global `PTR_m_WaterFogInsideCol_00951218`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951218` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 cd db 00 00 00 00 00`

**Decoded Value:** `00dbcd10`

### C-like Declaration

```c
// Global Variable: PTR_m_WaterFogInsideCol_00951218
// Address:  0x951218
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 cd db 00 00 00 00 00
// Decoded value:   00dbcd10

pointer PTR_m_WaterFogInsideCol_00951218 = 00dbcd10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c0400` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x3385b8` | _GLOBAL__sub_I_WaterLevel.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdbcd10` | — | — | — | DATA | No |
