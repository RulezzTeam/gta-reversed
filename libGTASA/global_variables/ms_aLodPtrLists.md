# Global `ms_aLodPtrLists`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd16720` |
| **Type** | `CPtrListSingleLink[900]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 7200 bytes |

## Comments

**EOL Comment:** World.h:90

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_aLodPtrLists
// Address:  0xd16720
// Type:     CPtrListSingleLink[900]
// Size:     7200 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  World.h:90


CPtrListSingleLink[900] ms_aLodPtrLists;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c750` | — | — | DATA | No |
| `0x606f10` | CWorld::ShutDown | CWorld | READ | No |
| `0x5f62c8` | CRenderer::ScanBigBuildingList | CRenderer | DATA | No |
| `0x5cdb88` | CEntity::Remove | CEntity | DATA | No |
| `0x5cdbd4` | CEntity::Remove | CEntity | DATA | No |
| `0x60dc58` | CWorld::FindLodOfTypeInRange | CWorld | DATA | No |
| `0x335c9c` | _GLOBAL__sub_I_World.cpp | — | PARAM | No |
| `0x5cd840` | CEntity::Add | CEntity | DATA | No |
| `0x5cd850` | CEntity::Add | CEntity | DATA | No |
