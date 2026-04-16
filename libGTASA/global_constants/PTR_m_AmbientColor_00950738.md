# Global `PTR_m_AmbientColor_00950738`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950738` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8a b9 9e 00 00 00 00 00`

**Decoded Value:** `009eb98a`

### C-like Declaration

```c
// Global Variable: PTR_m_AmbientColor_00950738
// Address:  0x950738
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8a b9 9e 00 00 00 00 00
// Decoded value:   009eb98a

pointer PTR_m_AmbientColor_00950738 = 009eb98a;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x332e18` | _GLOBAL__sub_I_PC_PlantsMgr.cpp | — | READ | No |
| `0x48fda0` | CPlantMgr::Update | CPlantMgr | READ | No |
| `0x48f758` | CPlantMgr::PreUpdateOnceForNewCameraPos | CPlantMgr | READ | No |
| `0x48f840` | CPlantMgr::UpdateAmbientColor | CPlantMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9eb98a` | — | — | — | DATA | No |
