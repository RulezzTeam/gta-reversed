# Global `PTR_ms_nGameClockMonths_0094fb70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fb70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 bc cb 00 00 00 00 00`

**Decoded Value:** `00cbbc18`

### C-like Declaration

```c
// Global Variable: PTR_ms_nGameClockMonths_0094fb70
// Address:  0x94fb70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 bc cb 00 00 00 00 00
// Decoded value:   00cbbc18

pointer PTR_ms_nGameClockMonths_0094fb70 = 00cbbc18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57bbf4` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x5c21a4` | CClock::Update | CClock | READ | No |
| `0x5c2220` | CClock::StoreClock | CClock | READ | No |
| `0x5c22bc` | CClock::RestoreClock | CClock | READ | No |
| `0x5c2338` | CClock::OffsetClockByADay | CClock | READ | No |
| `0x5c23bc` | CClock::OffsetClockByADay | CClock | READ | No |
| `0x5c1d34` | CClock::Initialise | CClock | READ | No |
| `0x5c1ea4` | CClock::SetGameClock | CClock | READ | No |
| `0x5c1fd8` | CClock::NormaliseGameClock | CClock | READ | No |
| `0x501e90` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x57ead0` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | READ | No |
| `0x67620c` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x675e3c` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x57df68` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbbc18` | — | — | — | DATA | No |
