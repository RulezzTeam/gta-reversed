# Global `s_ScannerSlotSecond`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcab9b4` |
| **Type** | `tScannerSlot[5]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 20 bytes |

## Comments

**EOL Comment:** AEPoliceScannerAudioEntity.h:81

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_ScannerSlotSecond
// Address:  0xcab9b4
// Type:     tScannerSlot[5]
// Size:     20 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEPoliceScannerAudioEntity.h:81


tScannerSlot[5] s_ScannerSlotSecond;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a0e8` | — | — | DATA | No |
| `0x57aa38` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57abe8` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57ab50` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57aec8` | CAEPoliceScannerAudioEntity::PopulateScannerDialogueLists | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57b074` | CAEPoliceScannerAudioEntity::DisableScanner | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a394` | CAEPoliceScannerAudioEntity::PlayPoliceScannerDialogue | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a54c` | CAEPoliceScannerAudioEntity::UpdateParameters | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a758` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a8b0` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | DATA | No |
| `0x57a8d0` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x579a80` | CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579b8c` | CAEPoliceScannerAudioEntity::StopScanner | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579c84` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579d24` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579df0` | CAEPoliceScannerAudioEntity::FinishedPlayingScannerDialogue | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a158` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | WRITE | No |
