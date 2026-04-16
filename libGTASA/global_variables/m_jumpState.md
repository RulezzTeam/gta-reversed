# Global `m_jumpState`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb058c0` |
| **Type** | `JumpState` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** stuntjump.h:107

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_jumpState
// Address:  0xb058c0
// Type:     JumpState
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  stuntjump.h:107


JumpState m_jumpState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a8a8` | — | — | DATA | No |
| `0x53107c` | CTagManager::SetAlphaInArea | CTagManager | DATA | No |
| `0x53118c` | CTagManager::GetPercentageTaggedInArea | CTagManager | DATA | No |
| `0x53127c` | CTagManager::GetNearestTag | CTagManager | DATA | No |
| `0x5312d4` | CTagManager::GetNearestTag | CTagManager | READ | No |
| `0x530d30` | CTagManager::FindTagDesc | CTagManager | DATA | No |
| `0x530e1c` | CTagManager::SetAlpha | CTagManager | DATA | No |
| `0x530fc4` | CTagManager::GetAlpha | CTagManager | DATA | No |
| `0x5304c0` | CStuntJumpManager::ShutdownForRestart | CStuntJumpManager | WRITE | No |
| `0x530510` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x5306a4` | CStuntJumpManager::Update | CStuntJumpManager | WRITE | No |
| `0x530920` | CStuntJumpManager::Update | CStuntJumpManager | WRITE | No |
| `0x5308a0` | CStuntJumpManager::Update | CStuntJumpManager | WRITE | No |
| `0x530aa8` | CStuntJumpManager::Update | CStuntJumpManager | WRITE | No |
