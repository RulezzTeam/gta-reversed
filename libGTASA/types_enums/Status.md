# Enum `Status`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/streaming.h/CStreaming` |
| **Size** | 4 bytes (32 bits) |
| **Values** | 4 |

## Values

| Name | Decimal | Hex | Binary |
| --- | --- | --- | --- |
| `STATUS_IDLE` | 0 | 0x00000000 | 0b0000000000000000... |
| `STATUS_LOADING` | 1 | 0x00000001 | 0b0000000000000000... |
| `STATUS_LOADING_LARGEFILE` | 2 | 0x00000002 | 0b0000000000000000... |
| `STATUS_ERROR` | 3 | 0x00000003 | 0b0000000000000000... |

### Cross-References

**Incoming:** 23 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9512c0` | — | — | DATA | Yes |
| `0x4c98a4` | CDarkel::StartFrenzy | CDarkel | WRITE | Yes |
| `0x4c98b4` | CDarkel::StartFrenzy | CDarkel | WRITE | Yes |
| `0x4c90f4` | CDarkel::RegisterKillByPlayer | CDarkel | READ | Yes |
| `0x4c9458` | CDarkel::ThisPedShouldBeKilledForFrenzy | CDarkel | READ | Yes |
| `0x4c95e8` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | READ | Yes |
| `0x4c9704` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | READ | Yes |
| `0x4c9778` | CDarkel::ThisVehicleShouldBeKilledForFrenzy | CDarkel | READ | Yes |
| `0x4c8a50` | CDarkel::DrawMessages | CDarkel | READ | Yes |
| `0x4c8f78` | CDarkel::ResetOnPlayerDeath | CDarkel | READ | Yes |
| `0x4c8fa0` | CDarkel::ResetOnPlayerDeath | CDarkel | WRITE | Yes |
| `0x4c8f20` | CDarkel::ReadStatus | CDarkel | READ | Yes |
| `0x4c8f30` | CDarkel::FrenzyOnGoing | CDarkel | READ | Yes |
| `0x4c8fe0` | CDarkel::FailKillFrenzy | CDarkel | READ | Yes |
| `0x4c9030` | CDarkel::FailKillFrenzy | CDarkel | READ | Yes |
| `0x4c9058` | CDarkel::FailKillFrenzy | CDarkel | WRITE | Yes |
| `0x4c8614` | CDarkel::Update | CDarkel | READ | Yes |
| `0x4c86ac` | CDarkel::Update | CDarkel | WRITE | Yes |
| `0x4c86e4` | CDarkel::Update | CDarkel | READ | Yes |
| `0x4c871c` | CDarkel::Update | CDarkel | WRITE | Yes |
| `0x4c85f0` | CDarkel::Init | CDarkel | WRITE | Yes |
| `0x605c44` | CWanted::ReportCrimeNow | CWanted | READ | Yes |
