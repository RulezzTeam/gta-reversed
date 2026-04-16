# Global `PTR_m_countSurfPropsAllocated_00951878`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951878` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 09 dc 00 00 00 00 00`

**Decoded Value:** `00dc09fc`

### C-like Declaration

```c
// Global Variable: PTR_m_countSurfPropsAllocated_00951878
// Address:  0x951878
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 09 dc 00 00 00 00 00
// Decoded value:   00dc09fc

pointer PTR_m_countSurfPropsAllocated_00951878 = 00dc09fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x491034` | CPlantSurfPropMgr::AllocSurfProperties | CPlantSurfPropMgr | READ | No |
| `0x491048` | CPlantSurfPropMgr::AllocSurfProperties | CPlantSurfPropMgr | READ | No |
| `0x490f34` | CPlantSurfPropMgr::Initialise | CPlantSurfPropMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc09fc` | — | — | — | DATA | No |
