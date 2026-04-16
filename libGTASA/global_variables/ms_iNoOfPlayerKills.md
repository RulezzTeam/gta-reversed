# Global `ms_iNoOfPlayerKills`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8c16c` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedGroup.h:516

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_iNoOfPlayerKills
// Address:  0xd8c16c
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PedGroup.h:516


int ms_iNoOfPlayerKills;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951f18` | — | — | DATA | No |
| `0x6b2958` | CPedGroups::RegisterKillByPlayer | CPedGroups | READ | No |
| `0x6b2960` | CPedGroups::RegisterKillByPlayer | CPedGroups | WRITE | No |
| `0x6b27e4` | CPedGroups::Process | CPedGroups | WRITE | No |
| `0x6b28c0` | CPedGroups::Process | CPedGroups | WRITE | No |
| `0x6b28f8` | CPedGroups::Process | CPedGroups | WRITE | No |
| `0x6b2914` | CPedGroups::Process | CPedGroups | READ | No |
