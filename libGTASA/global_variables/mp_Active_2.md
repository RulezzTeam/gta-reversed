# Global `mp_Active`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb058b0` |
| **Type** | `CStuntJump *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** stuntjump.h:101

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: mp_Active
// Address:  0xb058b0
// Type:     CStuntJump *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  stuntjump.h:101


CStuntJump * mp_Active;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fcb8` | — | — | DATA | No |
| `0x53107c` | CTagManager::SetAlphaInArea | CTagManager | DATA | No |
| `0x53118c` | CTagManager::GetPercentageTaggedInArea | CTagManager | DATA | No |
| `0x53127c` | CTagManager::GetNearestTag | CTagManager | DATA | No |
| `0x530d30` | CTagManager::FindTagDesc | CTagManager | DATA | No |
| `0x530e1c` | CTagManager::SetAlpha | CTagManager | DATA | No |
| `0x530fc4` | CTagManager::GetAlpha | CTagManager | DATA | No |
| `0x5304b4` | CStuntJumpManager::ShutdownForRestart | CStuntJumpManager | WRITE | No |
| `0x5306a8` | CStuntJumpManager::Update | CStuntJumpManager | WRITE | No |
| `0x5306e0` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x53082c` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x5307d0` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x530ab4` | CStuntJumpManager::Update | CStuntJumpManager | WRITE | No |
| `0x5309bc` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
