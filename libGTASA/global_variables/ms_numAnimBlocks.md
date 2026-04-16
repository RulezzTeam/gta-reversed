# Global `ms_numAnimBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca88a4` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** AnimManager.h:175

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_numAnimBlocks
// Address:  0xca88a4
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AnimManager.h:175


sdword ms_numAnimBlocks;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f4b0` | — | — | DATA | No |
| `0x568734` | CAnimManager::RemoveLastAnimFile | CAnimManager | READ | No |
| `0x568748` | CAnimManager::RemoveLastAnimFile | CAnimManager | WRITE | No |
| `0x568774` | CAnimManager::RemoveLastAnimFile | CAnimManager | READ | No |
| `0x5687a0` | CAnimManager::RemoveLastAnimFile | CAnimManager | READ | No |
| `0x567378` | CAnimManager::CreateAnimAssocGroups | CAnimManager | READ | No |
| `0x567670` | CAnimManager::RegisterAnimBlock | CAnimManager | READ | No |
| `0x5676cc` | CAnimManager::RegisterAnimBlock | CAnimManager | WRITE | No |
| `0x567850` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x567f60` | CAnimManager::LoadAnimFile | CAnimManager | WRITE | No |
| `0x5678cc` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x567948` | CAnimManager::LoadAnimFile | CAnimManager | WRITE | No |
| `0x56690c` | CAnimManager::GetAnimationBlock | CAnimManager | READ | No |
| `0x566978` | CAnimManager::GetAnimationBlockIndex | CAnimManager | READ | No |
| `0x65e4e8` | CGame::Init1 | CGame | WRITE | No |
| `0x65e620` | CAnimManager::Initialise | CAnimManager | WRITE | No |
