# Global `m_bDontCreateRandomCops`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90ab4` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Population.h:111

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bDontCreateRandomCops
// Address:  0xd90ab4
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:111


bool m_bDontCreateRandomCops;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951be0` | — | — | DATA | No |
| `0x6cb5c8` | CPopulation::Initialise | CPopulation | WRITE | No |
| `0x6ca8f8` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x4efda0` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x5094a8` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | WRITE | No |
| `0x4adf5c` | CCarCtrl::ChooseModel | CCarCtrl | READ | No |
