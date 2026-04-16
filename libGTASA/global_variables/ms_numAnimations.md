# Global `ms_numAnimations`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca88a0` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** AnimManager.h:174

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_numAnimations
// Address:  0xca88a0
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AnimManager.h:174


sdword ms_numAnimations;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94de00` | — | — | DATA | No |
| `0x5686bc` | FUN_0056800c | — | READ | No |
| `0x5686c8` | FUN_0056800c | — | WRITE | No |
| `0x568758` | CAnimManager::RemoveLastAnimFile | CAnimManager | WRITE | No |
| `0x567f7c` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x567f38` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x567964` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x567f08` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x567f14` | CAnimManager::LoadAnimFile | CAnimManager | WRITE | No |
| `0x56791c` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x65e4e4` | CGame::Init1 | CGame | WRITE | No |
| `0x65e61c` | CAnimManager::Initialise | CAnimManager | WRITE | No |
| `0x56669c` | CAnimManager::Shutdown | CAnimManager | READ | No |
| `0x5666bc` | CAnimManager::Shutdown | CAnimManager | READ | No |
