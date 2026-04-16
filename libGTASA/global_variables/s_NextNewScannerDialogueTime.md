# Global `s_NextNewScannerDialogueTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcab990` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** AEPoliceScannerAudioEntity.h:76

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_NextNewScannerDialogueTime
// Address:  0xcab990
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEPoliceScannerAudioEntity.h:76


dword s_NextNewScannerDialogueTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b8c0` | — | — | DATA | No |
| `0x57aa58` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57ac3c` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57ae64` | CAEPoliceScannerAudioEntity::CanWePlayNewScannerDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x57b0c4` | CAEPoliceScannerAudioEntity::DisableScanner | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a364` | CAEPoliceScannerAudioEntity::PlayPoliceScannerDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a5a8` | CAEPoliceScannerAudioEntity::UpdateParameters | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a7bc` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579acc` | CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579bec` | CAEPoliceScannerAudioEntity::StopScanner | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579ce4` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579d50` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579e10` | CAEPoliceScannerAudioEntity::FinishedPlayingScannerDialogue | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a108` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | READ | No |
| `0x659578` | CAEPoliceScannerAudioEntity::StaticInitialise | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x658a4c` | CAudioEngine::Initialise | CAudioEngine | WRITE | No |
