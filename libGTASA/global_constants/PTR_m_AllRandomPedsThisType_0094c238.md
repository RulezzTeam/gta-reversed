# Global `PTR_m_AllRandomPedsThisType_0094c238`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c238` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 c4 98 00 00 00 00 00`

**Decoded Value:** `0098c460`

### C-like Declaration

```c
// Global Variable: PTR_m_AllRandomPedsThisType_0094c238
// Address:  0x94c238
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 c4 98 00 00 00 00 00
// Decoded value:   0098c460

pointer PTR_m_AllRandomPedsThisType_0094c238 = 0098c460;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cc3b0` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6cb4d0` | CPopulation::Initialise | CPopulation | READ | No |
| `0x4c8f90` | CDarkel::ResetOnPlayerDeath | CDarkel | READ | No |
| `0x4c904c` | CDarkel::FailKillFrenzy | CDarkel | READ | No |
| `0x4c86a0` | CDarkel::Update | CDarkel | READ | No |
| `0x4c8728` | CDarkel::Update | CDarkel | READ | No |
| `0x4efd5c` | CMissionCleanup::Process | CMissionCleanup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98c460` | — | — | — | DATA | No |
