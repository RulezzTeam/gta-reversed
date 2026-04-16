# Global `bUseNewsHeliInAdditionToPolice`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc730` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Wanted.h:100

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bUseNewsHeliInAdditionToPolice
// Address:  0xcdc730
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Wanted.h:100


bool bUseNewsHeliInAdditionToPolice;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951640` | — | — | DATA | No |
| `0x4933f8` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x796a90` | CHeli::BlowUpCar | CHeli | WRITE | No |
| `0x606e1c` | CWanted::UpdateEachFrame | CWanted | WRITE | No |
| `0x77d860` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | WRITE | No |
| `0x77d490` | CAutomobile::BlowUpCar | CAutomobile | WRITE | No |
| `0x79575c` | CHeli::UpdateHelis | CHeli | READ | No |
| `0x604e5c` | CWanted::InitialiseStaticVariables | CWanted | WRITE | No |
