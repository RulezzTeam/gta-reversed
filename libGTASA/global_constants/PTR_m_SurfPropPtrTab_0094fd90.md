# Global `PTR_m_SurfPropPtrTab_0094fd90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fd90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 e8 db 00 00 00 00 00`

**Decoded Value:** `00dbe8d0`

### C-like Declaration

```c
// Global Variable: PTR_m_SurfPropPtrTab_0094fd90
// Address:  0x94fd90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 e8 db 00 00 00 00 00
// Decoded value:   00dbe8d0

pointer PTR_m_SurfPropPtrTab_0094fd90 = 00dbe8d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x491074` | CPlantSurfPropMgr::AllocSurfProperties | CPlantSurfPropMgr | READ | No |
| `0x7c0890` | CPlantSurfPropMgr::GetSurfProperties | CPlantSurfPropMgr | READ | No |
| `0x490f48` | CPlantSurfPropMgr::Initialise | CPlantSurfPropMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdbe8d0` | — | — | — | DATA | No |
