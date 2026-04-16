# Global `LastMissionPassedTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaf83fc` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** script.h:1033

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LastMissionPassedTime
// Address:  0xaf83fc
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1033


dword LastMissionPassedTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cab8` | — | — | DATA | No |
| `0x4f2dc0` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x511ac8` | CRunningScript::ProcessCommands700To799 | CRunningScript | WRITE | No |
| `0x5782a0` | CAEPedSpeechAudioEntity::GetCurrentCJMood | CAEPedSpeechAudioEntity | READ | No |
| `0x5782b4` | CAEPedSpeechAudioEntity::GetCurrentCJMood | CAEPedSpeechAudioEntity | WRITE | No |
| `0x51f920` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | WRITE | No |
| `0x67e600` | CTheScripts::Load | CTheScripts | PARAM | No |
| `0x67d9cc` | CTheScripts::Save | CTheScripts | READ | No |
