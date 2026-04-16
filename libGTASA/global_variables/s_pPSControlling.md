# Global `s_pPSControlling`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcab998` |
| **Type** | `CAEPoliceScannerAudioEntity *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** AEPoliceScannerAudioEntity.h:79

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_pPSControlling
// Address:  0xcab998
// Type:     CAEPoliceScannerAudioEntity *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEPoliceScannerAudioEntity.h:79


CAEPoliceScannerAudioEntity * s_pPSControlling;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c950` | — | — | DATA | No |
| `0x57aa6c` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57ac04` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57ab74` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57aad8` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | READ | No |
| `0x57aff8` | CAEPoliceScannerAudioEntity::DisableScanner | CAEPoliceScannerAudioEntity | READ | No |
| `0x57b08c` | CAEPoliceScannerAudioEntity::DisableScanner | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a3e4` | CAEPoliceScannerAudioEntity::PlayPoliceScannerDialogue | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a570` | CAEPoliceScannerAudioEntity::UpdateParameters | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a780` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x5799f8` | CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity | CAEPoliceScannerAudioEntity | READ | No |
| `0x579a98` | CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579bb0` | CAEPoliceScannerAudioEntity::StopScanner | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579ca4` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579d64` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579e30` | CAEPoliceScannerAudioEntity::FinishedPlayingScannerDialogue | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a190` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x659584` | CAEPoliceScannerAudioEntity::StaticInitialise | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x658a70` | CAudioEngine::Initialise | CAudioEngine | WRITE | No |
