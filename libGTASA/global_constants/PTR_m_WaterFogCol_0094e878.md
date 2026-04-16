# Global `PTR_m_WaterFogCol_0094e878`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e878` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c cd db 00 00 00 00 00`

**Decoded Value:** `00dbcd0c`

### C-like Declaration

```c
// Global Variable: PTR_m_WaterFogCol_0094e878
// Address:  0x94e878
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c cd db 00 00 00 00 00
// Decoded value:   00dbcd0c

pointer PTR_m_WaterFogCol_0094e878 = 00dbcd0c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c04a8` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x33859c` | _GLOBAL__sub_I_WaterLevel.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdbcd0c` | — | — | — | DATA | No |
