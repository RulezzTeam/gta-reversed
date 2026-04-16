# Global `m_iTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb058bc` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** stuntjump.h:104

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_iTimer
// Address:  0xb058bc
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  stuntjump.h:104


sdword m_iTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dd30` | — | — | DATA | No |
| `0x5304bc` | CStuntJumpManager::ShutdownForRestart | CStuntJumpManager | WRITE | No |
| `0x5306ac` | CStuntJumpManager::Update | CStuntJumpManager | WRITE | No |
| `0x530840` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x530924` | CStuntJumpManager::Update | CStuntJumpManager | WRITE | No |
| `0x530958` | CStuntJumpManager::Update | CStuntJumpManager | WRITE | No |
| `0x530788` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x530794` | CStuntJumpManager::Update | CStuntJumpManager | WRITE | No |
