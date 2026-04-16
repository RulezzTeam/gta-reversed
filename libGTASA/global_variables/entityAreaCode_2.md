# Global `entityAreaCode`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa760bc` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ColStore.cpp:298

**Plate Comment:** entityAreaCode

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: entityAreaCode
// Address:  0xa760bc
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ColStore.cpp:298


sdword entityAreaCode;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4a6148` | CColStore::RequestCollision | CColStore | WRITE | No |
| `0x4a62b4` | CColStore::HasCollisionLoaded | CColStore | WRITE | No |
| `0x4a5930` | SetIfCollisionIsRequired | — | READ | No |
| `0x4a5a30` | SetIfCollisionIsRequiredReducedBB | — | READ | No |
| `0x4a5aac` | CColStore::SetCollisionRequired | CColStore | WRITE | No |
| `0x4a5bac` | CColStore::LoadCollision | CColStore | WRITE | No |
| `0x4a5c2c` | CColStore::LoadCollision | CColStore | WRITE | No |
| `0x4a5d64` | CColStore::LoadCollision | CColStore | WRITE | No |
| `0x4a5e78` | CColStore::LoadCollision | CColStore | WRITE | No |
| `0x4a5be0` | CColStore::LoadCollision | CColStore | WRITE | No |
| `0x4a5f38` | CColStore::EnsureCollisionIsInMemory | CColStore | WRITE | No |
| `0x4a5f78` | CColStore::EnsureCollisionIsInMemory | CColStore | WRITE | No |
