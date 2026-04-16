# Global `s_nAbortPlaybackTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcab9e4` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** AEPoliceScannerAudioEntity.h:85

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_nAbortPlaybackTime
// Address:  0xcab9e4
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEPoliceScannerAudioEntity.h:85


dword s_nAbortPlaybackTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951228` | — | — | DATA | No |
| `0x57a9ec` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a488` | CAEPoliceScannerAudioEntity::PlayPoliceScannerDialogue | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a8cc` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | WRITE | No |
| `0x57a234` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | WRITE | No |
