# Global `PTR_StationDist_00949e38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949e38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 30 db 00 00 00 00 00`

**Decoded Value:** `00db3030`

### C-like Declaration

```c
// Global Variable: PTR_StationDist_00949e38
// Address:  0x949e38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 30 db 00 00 00 00 00
// Decoded value:   00db3030

pointer PTR_StationDist_00949e38 = 00db3030;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a4494` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a1fdc` | CTrain::FindMaximumSpeedToStopAtStations | CTrain | READ | No |
| `0x7a1118` | CTrain::ProcessControl | CTrain | READ | No |
| `0x7a0600` | CTrain::InitTrains | CTrain | READ | No |
| `0x7a48a4` | CTrain::FindNextStationPositionInDirection | CTrain | READ | No |
| `0x7a49cc` | CTrain::SkipToNextAllowedStation | CTrain | READ | No |
| `0x7a4778` | CTrain::IsNextStationAllowed | CTrain | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb3030` | — | — | — | DATA | No |
