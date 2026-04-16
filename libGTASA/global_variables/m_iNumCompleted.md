# Global `m_iNumCompleted`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb058c8` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** stuntjump.h:105

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_iNumCompleted
// Address:  0xb058c8
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  stuntjump.h:105


sdword m_iNumCompleted;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c688` | — | — | DATA | No |
| `0x5310dc` | CTagManager::SetAlphaInArea | CTagManager | DATA | No |
| `0x531110` | CTagManager::SetAlphaInArea | CTagManager | DATA | No |
| `0x530c6c` | CTagManager::ShutdownForRestart | CTagManager | DATA | No |
| `0x530ca0` | CTagManager::ShutdownForRestart | CTagManager | DATA | No |
| `0x530e44` | CTagManager::SetAlpha | CTagManager | DATA | No |
| `0x530e48` | CTagManager::SetAlpha | CTagManager | DATA | No |
| `0x530e6c` | CTagManager::SetAlpha | CTagManager | DATA | No |
| `0x530ec4` | CTagManager::SetAlpha | CTagManager | DATA | No |
| `0x530ee4` | CTagManager::SetAlpha | CTagManager | DATA | No |
| `0x530f64` | CTagManager::UpdateNumTagged | CTagManager | DATA | No |
| `0x530fd4` | CTagManager::GetAlpha | CTagManager | DATA | No |
| `0x5304c8` | CStuntJumpManager::ShutdownForRestart | CStuntJumpManager | WRITE | No |
| `0x5307f4` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x5307fc` | CStuntJumpManager::Update | CStuntJumpManager | WRITE | No |
| `0x530808` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x530a1c` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
