# Global `AEAmbienceTrackManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x96797c` |
| **Type** | `CAEAmbienceTrackManager` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** AEAmbienceTrackManager.cpp:66

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 ff ff ff ff ff 00 00 00 00 ff ff ff ff ff ff ff ff 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: AEAmbienceTrackManager
// Address:  0x96797c
// Type:     CAEAmbienceTrackManager
// Size:     56 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEAmbienceTrackManager.cpp:66

// Raw bytes (hex): 00 00 00 ff ff ff ff ff 00 00 00 00 ff ff ff ff ff ff ff ff 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00

CAEAmbienceTrackManager AEAmbienceTrackManager = 0x000000ffffffffff;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 26 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ad50` | — | — | DATA | No |
| `0x59ba18` | CAudioEngine::DoesAmbienceTrackOverrideRadio | CAudioEngine | READ | No |
| `0x59ba24` | CAudioEngine::IsAmbienceRadioActive | CAudioEngine | PARAM | No |
| `0x59b034` | CAudioEngine::IsAmbienceTrackActive | CAudioEngine | PARAM | No |
| `0x59b04c` | CAudioEngine::StopAmbienceTrack | CAudioEngine | PARAM | No |
| `0x59b060` | CAudioEngine::StopAmbienceTrack | CAudioEngine | PARAM | No |
| `0x59b08c` | CAudioEngine::StopAmbienceTrack | CAudioEngine | PARAM | No |
| `0x59b0a4` | CAudioEngine::StopAmbienceTrack | CAudioEngine | PARAM | No |
| `0x59b1c4` | CAudioEngine::Shutdown | CAudioEngine | PARAM | No |
| `0x59b610` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | PARAM | No |
| `0x59b8b0` | CAudioEngine::PreloadBeatTrack | CAudioEngine | PARAM | No |
| `0x59a9fc` | CAudioEngine::Service | CAudioEngine | PARAM | No |
| `0x59af04` | CAudioEngine::Reset | CAudioEngine | PARAM | No |
| `0x59aec8` | CAudioEngine::Reset | CAudioEngine | PARAM | No |
| `0x59aee4` | CAudioEngine::Reset | CAudioEngine | PARAM | No |
| `0x581748` | — | — | PARAM | No |
| `0x581d40` | — | — | PARAM | No |
| `0x581d9c` | — | — | PARAM | No |
| `0x581e24` | — | — | PARAM | No |
| `0x581fd4` | — | — | PARAM | No |
| `0x582540` | — | — | PARAM | No |
| `0x582954` | — | — | PARAM | No |
| `0x582968` | — | — | PARAM | No |
| `0x58297c` | — | — | PARAM | No |
| `0x582990` | — | — | PARAM | No |
