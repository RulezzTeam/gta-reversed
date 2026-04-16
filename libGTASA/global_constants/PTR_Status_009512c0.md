# Global `PTR_Status_009512c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9512c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 12 a8 00 00 00 00 00`

**Decoded Value:** `00a81280`

### C-like Declaration

```c
// Global Variable: PTR_Status_009512c0
// Address:  0x9512c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 12 a8 00 00 00 00 00
// Decoded value:   00a81280

pointer PTR_Status_009512c0 = 00a81280;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c9894` | CDarkel::StartFrenzy | CDarkel | READ | No |
| `0x4c90f0` | CDarkel::RegisterKillByPlayer | CDarkel | READ | No |
| `0x4c9454` | CDarkel::ThisPedShouldBeKilledForFrenzy | CDarkel | READ | No |
| `0x4c95dc` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | READ | No |
| `0x4c9774` | CDarkel::ThisVehicleShouldBeKilledForFrenzy | CDarkel | READ | No |
| `0x4c8a4c` | CDarkel::DrawMessages | CDarkel | READ | No |
| `0x4c8f74` | CDarkel::ResetOnPlayerDeath | CDarkel | READ | No |
| `0x4c8f1c` | CDarkel::ReadStatus | CDarkel | READ | No |
| `0x4c8f2c` | CDarkel::FrenzyOnGoing | CDarkel | READ | No |
| `0x4c8fdc` | CDarkel::FailKillFrenzy | CDarkel | READ | No |
| `0x4c8610` | CDarkel::Update | CDarkel | READ | No |
| `0x4c85ec` | CDarkel::Init | CDarkel | READ | No |
| `0x605c34` | CWanted::ReportCrimeNow | CWanted | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa81280` | — | — | — | DATA | No |
