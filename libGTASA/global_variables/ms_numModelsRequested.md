# Global `ms_numModelsRequested`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa729d8` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** streaming.h:501

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_numModelsRequested
// Address:  0xa729d8
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:501


sdword ms_numModelsRequested;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a580` | — | — | DATA | No |
| `0x492ddc` | CStreaming::IsVeryBusy | CStreaming | READ | No |
| `0x4924a0` | CStreaming::Update | CStreaming | READ | No |
| `0x492748` | CStreaming::Update | CStreaming | READ | No |
| `0x4922e0` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x4922e8` | CStreaming::RemoveModel | CStreaming | WRITE | No |
| `0x5791e0` | CAEPedlessSpeechAudioEntity::AddSayEvent | CAEPedlessSpeechAudioEntity | READ | No |
| `0x496ba4` | CStreaming::LoadAllRequestedModels | CStreaming | READ | No |
| `0x496770` | CStreaming::RequestModelStream | CStreaming | READ | No |
| `0x496778` | CStreaming::RequestModelStream | CStreaming | WRITE | No |
| `0x5f61d0` | CRenderer::ScanSectorList | CRenderer | READ | No |
| `0x575a40` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | READ | No |
| `0x494c5c` | CStreaming::RequestModel | CStreaming | READ | No |
| `0x494c64` | CStreaming::RequestModel | CStreaming | WRITE | No |
| `0x49420c` | CStreaming::UpdateForAnimViewer | CStreaming | READ | No |
