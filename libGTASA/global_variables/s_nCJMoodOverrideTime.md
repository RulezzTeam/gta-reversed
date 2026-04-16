# Global `s_nCJMoodOverrideTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcab980` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** AEPedSpeechAudioEntity.h:252

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_nCJMoodOverrideTime
// Address:  0xcab980
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEPedSpeechAudioEntity.h:252


dword s_nCJMoodOverrideTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950298` | — | — | DATA | No |
| `0x659418` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | WRITE | No |
| `0x5782e4` | CAEPedSpeechAudioEntity::GetCurrentCJMood | CAEPedSpeechAudioEntity | READ | No |
| `0x5785a0` | CAEPedSpeechAudioEntity::SetCJMood | CAEPedSpeechAudioEntity | WRITE | No |
| `0x5772e4` | CAEPedSpeechAudioEntity::Reset | CAEPedSpeechAudioEntity | WRITE | No |
