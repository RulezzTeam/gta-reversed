# Global `m_bOnlyCreateRandomGangMembers`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90ab3` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Population.h:110

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bOnlyCreateRandomGangMembers
// Address:  0xd90ab3
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:110


bool m_bOnlyCreateRandomGangMembers;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e968` | — | — | DATA | No |
| `0x67be48` | CPools::Load | CPools | PARAM | No |
| `0x6cb5bc` | CPopulation::Initialise | CPopulation | WRITE | No |
| `0x67ac5c` | CPools::Save | CPools | PARAM | No |
| `0x4c2714` | CCheat::GangLandCheat | CCheat | WRITE | No |
| `0x6ca894` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x6cab1c` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x4efd9c` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x5094a8` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | WRITE | No |
