# Global `s_nScannerPlaybackState`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcab996` |
| **Type** | `Int16` |
| **Section** | `.bss` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** AEPoliceScannerAudioEntity.h:78

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_nScannerPlaybackState
// Address:  0xcab996
// Type:     Int16
// Base type: sword
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEPoliceScannerAudioEntity.h:78


sword s_nScannerPlaybackState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 32 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9505c8` | — | — | DATA | No |
| `0x57a9a0` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | READ | No |
| `0x57aa30` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57abe0` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57ab5c` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57ace4` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57aae4` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57ae14` | CAEPoliceScannerAudioEntity::LoadSlots | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57ae3c` | CAEPoliceScannerAudioEntity::CanWePlayNewScannerDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x57aea0` | CAEPoliceScannerAudioEntity::PopulateScannerDialogueLists | CAEPoliceScannerAudioEntity | READ | No |
| `0x57afe8` | CAEPoliceScannerAudioEntity::DisableScanner | CAEPoliceScannerAudioEntity | READ | No |
| `0x57b080` | CAEPoliceScannerAudioEntity::DisableScanner | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a324` | CAEPoliceScannerAudioEntity::PlayPoliceScannerDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a464` | CAEPoliceScannerAudioEntity::PlayPoliceScannerDialogue | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a4fc` | CAEPoliceScannerAudioEntity::UpdateParameters | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a558` | CAEPoliceScannerAudioEntity::UpdateParameters | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a774` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a950` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a87c` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579a0c` | CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity | CAEPoliceScannerAudioEntity | READ | No |
| `0x579a8c` | CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579b14` | CAEPoliceScannerAudioEntity::StopScanner | CAEPoliceScannerAudioEntity | READ | No |
| `0x579b98` | CAEPoliceScannerAudioEntity::StopScanner | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579c18` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | READ | No |
| `0x579cdc` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579d30` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579e24` | CAEPoliceScannerAudioEntity::FinishedPlayingScannerDialogue | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a0ec` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a1e4` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x659580` | CAEPoliceScannerAudioEntity::StaticInitialise | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x658a60` | CAudioEngine::Initialise | CAudioEngine | WRITE | No |
