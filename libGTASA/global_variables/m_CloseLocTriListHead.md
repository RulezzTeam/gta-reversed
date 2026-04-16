# Global `m_CloseLocTriListHead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eb998` |
| **Type** | `CPlantLocTri *[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** PC_PlantsMgr.h:345

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_CloseLocTriListHead
// Address:  0x9eb998
// Type:     CPlantLocTri *[4]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PC_PlantsMgr.h:345


CPlantLocTri *[4] m_CloseLocTriListHead;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9511b0` | — | — | DATA | No |
| `0x49094c` | CPlantLocTri::Release | CPlantLocTri | DATA | No |
| `0x490c38` | CPlantLocTri::Add | CPlantLocTri | DATA | No |
| `0x490c40` | CPlantLocTri::Add | CPlantLocTri | DATA | No |
| `0x490e0c` | CPlantMgr::ReloadConfig | CPlantMgr | WRITE | No |
