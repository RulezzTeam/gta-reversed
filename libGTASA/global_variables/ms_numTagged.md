# Global `ms_numTagged`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb06234` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** tag.h:60

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_numTagged
// Address:  0xb06234
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  tag.h:60


dword ms_numTagged;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dfb0` | — | — | DATA | No |
| `0x5fd160` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5310f8` | CTagManager::SetAlphaInArea | CTagManager | WRITE | No |
| `0x531120` | CTagManager::SetAlphaInArea | CTagManager | WRITE | No |
| `0x53113c` | CTagManager::SetAlphaInArea | CTagManager | WRITE | No |
| `0x531220` | CTagManager::GetPercentageTagged | CTagManager | READ | No |
| `0x530c20` | CTagManager::Init | CTagManager | WRITE | No |
| `0x530cb0` | CTagManager::ShutdownForRestart | CTagManager | WRITE | No |
| `0x530e58` | CTagManager::SetAlpha | CTagManager | WRITE | No |
| `0x530e7c` | CTagManager::SetAlpha | CTagManager | WRITE | No |
| `0x530ed0` | CTagManager::SetAlpha | CTagManager | WRITE | No |
| `0x530ef4` | CTagManager::SetAlpha | CTagManager | WRITE | No |
| `0x530f44` | CTagManager::UpdateNumTagged | CTagManager | WRITE | No |
| `0x530f74` | CTagManager::UpdateNumTagged | CTagManager | WRITE | No |
| `0x5059cc` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
