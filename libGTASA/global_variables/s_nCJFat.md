# Global `s_nCJFat`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcab988` |
| **Type** | `Int16` |
| **Section** | `.bss` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** AEPedSpeechAudioEntity.h:255

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_nCJFat
// Address:  0xcab988
// Type:     Int16
// Base type: sword
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEPedSpeechAudioEntity.h:255


sword s_nCJFat;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9514c8` | — | — | DATA | No |
| `0x659440` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | WRITE | No |
| `0x578324` | CAEPedSpeechAudioEntity::GetCurrentCJMood | CAEPedSpeechAudioEntity | READ | No |
| `0x5785ec` | CAEPedSpeechAudioEntity::SetCJMood | CAEPedSpeechAudioEntity | WRITE | No |
