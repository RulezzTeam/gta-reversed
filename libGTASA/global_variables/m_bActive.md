# Global `m_bActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb058b8` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** stuntjump.h:102

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bActive
// Address:  0xb058b8
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  stuntjump.h:102


bool m_bActive;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951008` | — | — | DATA | No |
| `0x531110` | CTagManager::SetAlphaInArea | CTagManager | DATA | No |
| `0x5311d0` | CTagManager::GetPercentageTaggedInArea | CTagManager | DATA | No |
| `0x530c04` | CStuntJumpManager::SetActive | CStuntJumpManager | WRITE | No |
| `0x530c70` | CTagManager::ShutdownForRestart | CTagManager | DATA | No |
| `0x530ca0` | CTagManager::ShutdownForRestart | CTagManager | DATA | No |
| `0x530e6c` | CTagManager::SetAlpha | CTagManager | DATA | No |
| `0x530ee4` | CTagManager::SetAlpha | CTagManager | DATA | No |
| `0x530f64` | CTagManager::UpdateNumTagged | CTagManager | DATA | No |
| `0x530fd4` | CTagManager::GetAlpha | CTagManager | DATA | No |
| `0x5303b0` | CStuntJumpManager::Init | CStuntJumpManager | WRITE | No |
| `0x53053c` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
