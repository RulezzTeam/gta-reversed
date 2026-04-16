# Global `m_iNumJumps`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb058c4` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** stuntjump.h:106

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_iNumJumps
// Address:  0xb058c4
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  stuntjump.h:106


sdword m_iNumJumps;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f018` | — | — | DATA | No |
| `0x5fd294` | CStats::ConstructStatLine | CStats | READ | No |
| `0x68146c` | CStuntJumpManager::Save | CStuntJumpManager | READ | No |
| `0x6815d4` | CStuntJumpManager::Load | CStuntJumpManager | WRITE | No |
| `0x530bb4` | CStuntJumpManager::AddOne | CStuntJumpManager | READ | No |
| `0x530bc0` | CStuntJumpManager::AddOne | CStuntJumpManager | WRITE | No |
| `0x5304c4` | CStuntJumpManager::ShutdownForRestart | CStuntJumpManager | WRITE | No |
| `0x530810` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x530a20` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
