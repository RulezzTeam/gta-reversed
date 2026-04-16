# Global `mp_poolStuntJumps`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb058a8` |
| **Type** | `CStuntJumpPool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** stuntjump.h:97

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: mp_poolStuntJumps
// Address:  0xb058a8
// Type:     CStuntJumpPool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  stuntjump.h:97


CStuntJumpPool * mp_poolStuntJumps;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f810` | — | — | DATA | No |
| `0x681490` | CStuntJumpManager::Save | CStuntJumpManager | READ | No |
| `0x681530` | CStuntJumpManager::Load | CStuntJumpManager | READ | No |
| `0x530af4` | CStuntJumpManager::AddOne | CStuntJumpManager | READ | No |
| `0x530bb8` | CStuntJumpManager::AddOne | CStuntJumpManager | READ | No |
| `0x530c6c` | CTagManager::ShutdownForRestart | CTagManager | DATA | No |
| `0x5303ac` | CStuntJumpManager::Init | CStuntJumpManager | WRITE | No |
| `0x5303d4` | CStuntJumpManager::Shutdown | CStuntJumpManager | READ | No |
| `0x530424` | CStuntJumpManager::Shutdown | CStuntJumpManager | WRITE | No |
| `0x530440` | CStuntJumpManager::ShutdownForRestart | CStuntJumpManager | READ | No |
| `0x5304f0` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x530618` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
