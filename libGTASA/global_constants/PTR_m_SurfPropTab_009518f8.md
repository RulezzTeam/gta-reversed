# Global `PTR_m_SurfPropTab_009518f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9518f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 ee db 00 00 00 00 00`

**Decoded Value:** `00dbee60`

### C-like Declaration

```c
// Global Variable: PTR_m_SurfPropTab_009518f8
// Address:  0x9518f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 ee db 00 00 00 00 00
// Decoded value:   00dbee60

pointer PTR_m_SurfPropTab_009518f8 = 00dbee60;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x491068` | CPlantSurfPropMgr::AllocSurfProperties | CPlantSurfPropMgr | READ | No |
| `0x490f54` | CPlantSurfPropMgr::Initialise | CPlantSurfPropMgr | READ | No |
| `0x3385d8` | _GLOBAL__sub_I_PlantSurfPropMgr.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdbee60` | — | — | — | DATA | No |
