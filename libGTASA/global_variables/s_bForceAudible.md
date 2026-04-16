# Global `s_bForceAudible`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcab97e` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** AEPedSpeechAudioEntity.h:225

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_bForceAudible
// Address:  0xcab97e
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEPedSpeechAudioEntity.h:225


uchar s_bForceAudible;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a3b8` | — | — | DATA | No |
| `0x65940c` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | WRITE | No |
| `0x577280` | CAEPedSpeechAudioEntity::Service | CAEPedSpeechAudioEntity | WRITE | No |
| `0x57d334` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | READ | No |
