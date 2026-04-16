# Global `PTR_GetRadioStationListenTimes_00946dd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946dd0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `94 f2 57 00 00 00 00 00`

**Decoded Value:** `0057f294`

### C-like Declaration

```c
// Global Variable: PTR_GetRadioStationListenTimes_00946dd0
// Address:  0x946dd0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 94 f2 57 00 00 00 00 00
// Decoded value:   0057f294

pointer PTR_GetRadioStationListenTimes_00946dd0 = 0057f294;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ba44` | CAERadioTrackManager::GetRadioStationListenTimes | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57f294` | CAERadioTrackManager::GetRadioStationListenTimes | — | — | DATA | No |
