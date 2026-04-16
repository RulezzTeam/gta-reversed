# Global `m_bHitReward`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb058b9` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** stuntjump.h:103

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bHitReward
// Address:  0xb058b9
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  stuntjump.h:103


bool m_bHitReward;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aa70` | — | — | DATA | No |
| `0x5304b8` | CStuntJumpManager::ShutdownForRestart | CStuntJumpManager | WRITE | No |
| `0x5306b0` | CStuntJumpManager::Update | CStuntJumpManager | WRITE | No |
| `0x530adc` | CStuntJumpManager::Update | CStuntJumpManager | WRITE | No |
| `0x5307c0` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
