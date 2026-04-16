# Global `m_scanCode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eb988` |
| **Type** | `uint16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** PC_PlantsMgr.h:359

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_scanCode
// Address:  0x9eb988
// Type:     uint16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PC_PlantsMgr.h:359


word m_scanCode;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d8d8` | — | — | DATA | No |
| `0x48fd14` | CPlantMgr::Update | CPlantMgr | READ | No |
| `0x48fd1c` | CPlantMgr::Update | CPlantMgr | WRITE | No |
| `0x48f6cc` | CPlantMgr::PreUpdateOnceForNewCameraPos | CPlantMgr | READ | No |
| `0x48f6d4` | CPlantMgr::PreUpdateOnceForNewCameraPos | CPlantMgr | WRITE | No |
