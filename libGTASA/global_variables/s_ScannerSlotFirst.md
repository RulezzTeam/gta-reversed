# Global `s_ScannerSlotFirst`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcab9a0` |
| **Type** | `tScannerSlot[5]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 20 bytes |

## Comments

**EOL Comment:** AEPoliceScannerAudioEntity.h:80

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_ScannerSlotFirst
// Address:  0xcab9a0
// Type:     tScannerSlot[5]
// Size:     20 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEPoliceScannerAudioEntity.h:80


tScannerSlot[5] s_ScannerSlotFirst;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951070` | — | — | DATA | No |
| `0x57aa24` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57abd4` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57ab40` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57aebc` | CAEPoliceScannerAudioEntity::PopulateScannerDialogueLists | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57b060` | CAEPoliceScannerAudioEntity::DisableScanner | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a388` | CAEPoliceScannerAudioEntity::PlayPoliceScannerDialogue | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a3f0` | CAEPoliceScannerAudioEntity::PlayPoliceScannerDialogue | CAEPoliceScannerAudioEntity | DATA | No |
| `0x57a53c` | CAEPoliceScannerAudioEntity::UpdateParameters | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a748` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579a6c` | CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579b7c` | CAEPoliceScannerAudioEntity::StopScanner | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579c74` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579d14` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x579dd8` | CAEPoliceScannerAudioEntity::FinishedPlayingScannerDialogue | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a210` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | DATA | No |
| `0x57a220` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | WRITE | No |
