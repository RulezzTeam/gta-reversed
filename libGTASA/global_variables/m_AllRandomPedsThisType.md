# Global `m_AllRandomPedsThisType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98c460` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Population.h:155

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: m_AllRandomPedsThisType
// Address:  0x98c460
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Population.h:155

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword m_AllRandomPedsThisType = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c238` | — | — | DATA | No |
| `0x6cc3b4` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6cb4d8` | CPopulation::Initialise | CPopulation | WRITE | No |
| `0x4c8fa8` | CDarkel::ResetOnPlayerDeath | CDarkel | WRITE | No |
| `0x4c9064` | CDarkel::FailKillFrenzy | CDarkel | WRITE | No |
| `0x4c86b0` | CDarkel::Update | CDarkel | WRITE | No |
| `0x4c8730` | CDarkel::Update | CDarkel | WRITE | No |
| `0x4efd68` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
