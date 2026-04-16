# Global `gCollisionPosn`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa760ac` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** ColStore.cpp:30

**Plate Comment:** gCollisionPosn

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gCollisionPosn
// Address:  0xa760ac
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ColStore.cpp:30


CVector gCollisionPosn;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4a5924` | CColStore::AddCollisionNeededAtPosn | CColStore | WRITE | No |
| `0x4a5c38` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5e88` | CColStore::LoadCollision | CColStore | READ | No |
