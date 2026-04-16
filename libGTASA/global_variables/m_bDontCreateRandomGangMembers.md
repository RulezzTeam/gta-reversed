# Global `m_bDontCreateRandomGangMembers`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90ab2` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Population.h:109

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bDontCreateRandomGangMembers
// Address:  0xd90ab2
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:109


bool m_bDontCreateRandomGangMembers;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951ca8` | — | — | DATA | No |
| `0x67be1c` | CPools::Load | CPools | PARAM | No |
| `0x6cb5b0` | CPopulation::Initialise | CPopulation | WRITE | No |
| `0x67abf8` | CPools::Save | CPools | PARAM | No |
| `0x6ca824` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x4efd98` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x4adf94` | CCarCtrl::ChooseModel | CCarCtrl | READ | No |
| `0x505d5c` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | WRITE | No |
