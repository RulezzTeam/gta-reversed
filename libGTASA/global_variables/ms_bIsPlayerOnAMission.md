# Global `ms_bIsPlayerOnAMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8c168` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** PedGroup.h:515

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_bIsPlayerOnAMission
// Address:  0xd8c168
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PedGroup.h:515


bool ms_bIsPlayerOnAMission;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e1e8` | — | — | DATA | No |
| `0x6b2948` | CPedGroups::RegisterKillByPlayer | CPedGroups | READ | No |
| `0x6b27d4` | CPedGroups::Process | CPedGroups | READ | No |
| `0x6b28b0` | CPedGroups::Process | CPedGroups | WRITE | No |
| `0x6b28e8` | CPedGroups::Process | CPedGroups | READ | No |
