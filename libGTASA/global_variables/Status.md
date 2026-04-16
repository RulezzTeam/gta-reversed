# Global `Status`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81280` |
| **Type** | `UInt16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** darkel.h:33

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Status
// Address:  0xa81280
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  darkel.h:33


word Status;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 23 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9512c0` | — | — | DATA | No |
| `0x4c98a4` | CDarkel::StartFrenzy | CDarkel | WRITE | No |
| `0x4c98b4` | CDarkel::StartFrenzy | CDarkel | WRITE | No |
| `0x4c90f4` | CDarkel::RegisterKillByPlayer | CDarkel | READ | No |
| `0x4c9458` | CDarkel::ThisPedShouldBeKilledForFrenzy | CDarkel | READ | No |
| `0x4c95e8` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | READ | No |
| `0x4c9704` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | READ | No |
| `0x4c9778` | CDarkel::ThisVehicleShouldBeKilledForFrenzy | CDarkel | READ | No |
| `0x4c8a50` | CDarkel::DrawMessages | CDarkel | READ | No |
| `0x4c8f78` | CDarkel::ResetOnPlayerDeath | CDarkel | READ | No |
| `0x4c8fa0` | CDarkel::ResetOnPlayerDeath | CDarkel | WRITE | No |
| `0x4c8f20` | CDarkel::ReadStatus | CDarkel | READ | No |
| `0x4c8f30` | CDarkel::FrenzyOnGoing | CDarkel | READ | No |
| `0x4c8fe0` | CDarkel::FailKillFrenzy | CDarkel | READ | No |
| `0x4c9030` | CDarkel::FailKillFrenzy | CDarkel | READ | No |
| `0x4c9058` | CDarkel::FailKillFrenzy | CDarkel | WRITE | No |
| `0x4c8614` | CDarkel::Update | CDarkel | READ | No |
| `0x4c86ac` | CDarkel::Update | CDarkel | WRITE | No |
| `0x4c86e4` | CDarkel::Update | CDarkel | READ | No |
| `0x4c871c` | CDarkel::Update | CDarkel | WRITE | No |
| `0x4c85f0` | CDarkel::Init | CDarkel | WRITE | No |
| `0x605c44` | CWanted::ReportCrimeNow | CWanted | READ | No |
