# Global `ms_groups`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd89c20` |
| **Type** | `CPedGroup[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 9472 bytes |

## Comments

**EOL Comment:** PedGroup.h:504

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_groups
// Address:  0xd89c20
// Type:     CPedGroup[8]
// Size:     9472 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PedGroup.h:504


CPedGroup[8] ms_groups;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b888` | — | — | DATA | No |
| `0x60bea0` | CWorld::Process | CWorld | PARAM | No |
| `0x67b1bc` | CPedGroups::Save | CPedGroups | READ | No |
| `0x337070` | _GLOBAL__sub_I_PedGroup.cpp | — | DATA | No |
| `0x337074` | _GLOBAL__sub_I_PedGroup.cpp | — | DATA | No |
| `0x337078` | _GLOBAL__sub_I_PedGroup.cpp | — | WRITE | No |
| `0x6ae4b4` | CPedGroups::GetPedsGroup | CPedGroups | DATA | No |
| `0x6ae4a8` | CPedGroups::GetPedsGroup | CPedGroups | DATA | No |
| `0x67c2a4` | CPedGroups::Load | CPedGroups | PARAM | No |
| `0x67c368` | CPedGroups::Load | CPedGroups | PARAM | No |
