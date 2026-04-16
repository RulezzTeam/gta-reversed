# Global `s_bScannerDisabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcab994` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** AEPoliceScannerAudioEntity.h:77

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_bScannerDisabled
// Address:  0xcab994
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEPoliceScannerAudioEntity.h:77


uchar s_bScannerDisabled;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ba50` | — | — | DATA | No |
| `0x57b0e4` | CAEPoliceScannerAudioEntity::EnableScanner | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57ae88` | CAEPoliceScannerAudioEntity::CanWePlayNewScannerDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x57afd8` | CAEPoliceScannerAudioEntity::DisableScanner | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a340` | CAEPoliceScannerAudioEntity::PlayPoliceScannerDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a128` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | READ | No |
| `0x65957c` | CAEPoliceScannerAudioEntity::StaticInitialise | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x658a58` | CAudioEngine::Initialise | CAudioEngine | WRITE | No |
