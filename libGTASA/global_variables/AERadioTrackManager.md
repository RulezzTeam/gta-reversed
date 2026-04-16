# Global `AERadioTrackManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x984eb0` |
| **Type** | `CAERadioTrackManager` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 880 bytes |

## Comments

**EOL Comment:** AERadioTrackManager.cpp:330

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 ff ff ff ff 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 ...`

### C-like Declaration

```c
// Global Variable: AERadioTrackManager
// Address:  0x984eb0
// Type:     CAERadioTrackManager
// Size:     880 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AERadioTrackManager.cpp:330

// Raw bytes (hex): 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 ff ff ff ff 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 ...

CAERadioTrackManager AERadioTrackManager = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 47 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94df60` | — | — | DATA | No |
| `0x59b028` | CAudioEngine::IsRadioOn | CAudioEngine | PARAM | No |
| `0x59b168` | CAudioEngine::ResetStatistics | CAudioEngine | PARAM | No |
| `0x59b198` | CAudioEngine::Shutdown | CAudioEngine | PARAM | No |
| `0x59b1ac` | CAudioEngine::Shutdown | CAudioEngine | PARAM | No |
| `0x59b20c` | CAudioEngine::Shutdown | CAudioEngine | PARAM | No |
| `0x59b3ec` | CAudioEngine::StartRadio | CAudioEngine | PARAM | No |
| `0x59b470` | CAudioEngine::StopRadio | CAudioEngine | PARAM | No |
| `0x59b4ac` | CAudioEngine::RetuneRadio | CAudioEngine | PARAM | No |
| `0x59b44c` | CAudioEngine::StartRadio | CAudioEngine | PARAM | No |
| `0x59b4c4` | CAudioEngine::SetRadioAutoRetuneOnOff | CAudioEngine | PARAM | No |
| `0x59b4d0` | CAudioEngine::SetBassEnhanceOnOff | CAudioEngine | PARAM | No |
| `0x59b4dc` | CAudioEngine::SetRadioBassSetting | CAudioEngine | PARAM | No |
| `0x59b4ec` | CAudioEngine::InitialiseRadioStationID | CAudioEngine | PARAM | No |
| `0x59b4f8` | CAudioEngine::HasRadioRetuneJustStarted | CAudioEngine | PARAM | No |
| `0x59b560` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | PARAM | No |
| `0x59b580` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | PARAM | No |
| `0x59b598` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | PARAM | No |
| `0x59b5b4` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | PARAM | No |
| `0x59b5e0` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | PARAM | No |
| `0x59b5f8` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | PARAM | No |
| `0x59b50c` | CAudioEngine::GetRadioStationName | CAudioEngine | PARAM | No |
| `0x59b518` | CAudioEngine::GetRadioStationNameKey | CAudioEngine | PARAM | No |
| `0x59b524` | CAudioEngine::GetRadioStationListenTimes | CAudioEngine | PARAM | No |
| `0x59b530` | CAudioEngine::DisplayRadioStationName | CAudioEngine | PARAM | No |
| `0x59b53c` | CAudioEngine::GetCurrentRadioStationID | CAudioEngine | PARAM | No |
| `0x59b758` | CAudioEngine::StopCutsceneTrack | CAudioEngine | PARAM | No |
| `0x59b774` | CAudioEngine::StopCutsceneTrack | CAudioEngine | PARAM | No |
| `0x59b7b8` | CAudioEngine::StopCutsceneTrack | CAudioEngine | PARAM | No |
| `0x59b804` | CAudioEngine::PreloadBeatTrack | CAudioEngine | PARAM | No |
| `0x59b820` | CAudioEngine::PreloadBeatTrack | CAudioEngine | PARAM | No |
| `0x59b838` | CAudioEngine::PreloadBeatTrack | CAudioEngine | PARAM | No |
| `0x59b854` | CAudioEngine::PreloadBeatTrack | CAudioEngine | PARAM | No |
| `0x59b880` | CAudioEngine::PreloadBeatTrack | CAudioEngine | PARAM | No |
| `0x59b898` | CAudioEngine::PreloadBeatTrack | CAudioEngine | PARAM | No |
| `0x59aa0c` | CAudioEngine::Service | CAudioEngine | PARAM | No |
| `0x59a9c4` | CAudioEngine::Service | CAudioEngine | PARAM | No |
| `0x59a9e0` | CAudioEngine::Service | CAudioEngine | PARAM | No |
| `0x59aae8` | CAudioEngine::IsVehicleRadioActive | CAudioEngine | PARAM | No |
| `0x59ae44` | CAudioEngine::Reset | CAudioEngine | PARAM | No |
| `0x59ae64` | CAudioEngine::Reset | CAudioEngine | PARAM | No |
| `0x59ae6c` | CAudioEngine::Reset | CAudioEngine | PARAM | No |
| `0x59ae98` | CAudioEngine::Reset | CAudioEngine | PARAM | No |
| `0x59aeb0` | CAudioEngine::Reset | CAudioEngine | PARAM | No |
| `0x59aef8` | CAudioEngine::Reset | CAudioEngine | PARAM | No |
| `0x658774` | CAudioEngine::Initialise | CAudioEngine | PARAM | No |
