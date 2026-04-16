# Global `AECutsceneTrackManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x968898` |
| **Type** | `CAECutsceneTrackManager` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 52 bytes |

## Comments

**EOL Comment:** AECutsceneTrackManager.cpp:58

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 ff ff ff ff 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: AECutsceneTrackManager
// Address:  0x968898
// Type:     CAECutsceneTrackManager
// Size:     52 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AECutsceneTrackManager.cpp:58

// Raw bytes (hex): 00 00 00 00 ff ff ff ff 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00

CAECutsceneTrackManager AECutsceneTrackManager = 0x00000000ffffffff;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 37 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950448` | — | — | DATA | No |
| `0x59b978` | CAudioEngine::PlayPreloadedBeatTrack | CAudioEngine | PARAM | No |
| `0x59ba08` | CAudioEngine::PauseBeatTrack | CAudioEngine | PARAM | No |
| `0x59b1e4` | CAudioEngine::Shutdown | CAudioEngine | PARAM | No |
| `0x59b1f8` | CAudioEngine::Shutdown | CAudioEngine | PARAM | No |
| `0x59b3c4` | CAudioEngine::StartRadio | CAudioEngine | PARAM | No |
| `0x59b488` | CAudioEngine::RetuneRadio | CAudioEngine | PARAM | No |
| `0x59b410` | CAudioEngine::GetBeatTrackStatus | CAudioEngine | PARAM | No |
| `0x59b42c` | CAudioEngine::StartRadio | CAudioEngine | PARAM | No |
| `0x59b6a8` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | PARAM | No |
| `0x59b630` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | PARAM | No |
| `0x59b644` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | PARAM | No |
| `0x59b650` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | PARAM | No |
| `0x59b67c` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | PARAM | No |
| `0x59b694` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | PARAM | No |
| `0x59b6c8` | CAudioEngine::PlayPreloadedCutsceneTrack | CAudioEngine | PARAM | No |
| `0x59b6e8` | CAudioEngine::StopCutsceneTrack | CAudioEngine | PARAM | No |
| `0x59b6fc` | CAudioEngine::StopCutsceneTrack | CAudioEngine | PARAM | No |
| `0x59b728` | CAudioEngine::StopCutsceneTrack | CAudioEngine | PARAM | No |
| `0x59b740` | CAudioEngine::StopCutsceneTrack | CAudioEngine | PARAM | No |
| `0x59b7d8` | CAudioEngine::IsCutsceneTrackActive | CAudioEngine | PARAM | No |
| `0x59b7e4` | CAudioEngine::GetCutsceneTrackStatus | CAudioEngine | PARAM | No |
| `0x59b948` | CAudioEngine::PreloadBeatTrack | CAudioEngine | PARAM | No |
| `0x59b8d0` | CAudioEngine::PreloadBeatTrack | CAudioEngine | PARAM | No |
| `0x59b8e4` | CAudioEngine::PreloadBeatTrack | CAudioEngine | PARAM | No |
| `0x59b8f0` | CAudioEngine::PreloadBeatTrack | CAudioEngine | PARAM | No |
| `0x59b91c` | CAudioEngine::PreloadBeatTrack | CAudioEngine | PARAM | No |
| `0x59b934` | CAudioEngine::PreloadBeatTrack | CAudioEngine | PARAM | No |
| `0x59a9ec` | CAudioEngine::Service | CAudioEngine | PARAM | No |
| `0x59abdc` | IsPostLoading | — | PARAM | No |
| `0x59afac` | CAudioEngine::Reset | CAudioEngine | PARAM | No |
| `0x59afc4` | CAudioEngine::Reset | CAudioEngine | PARAM | No |
| `0x59afcc` | CAudioEngine::Reset | CAudioEngine | PARAM | No |
| `0x59aff8` | CAudioEngine::Reset | CAudioEngine | PARAM | No |
| `0x59b010` | CAudioEngine::Reset | CAudioEngine | PARAM | No |
| `0x658798` | CAudioEngine::Initialise | CAudioEngine | WRITE | No |
