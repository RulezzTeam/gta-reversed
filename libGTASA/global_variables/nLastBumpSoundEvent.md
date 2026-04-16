# Global `nLastBumpSoundEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8c348` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedIntelligence.cpp:3657

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: nLastBumpSoundEvent
// Address:  0xd8c348
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PedIntelligence.cpp:3657


dword nLastBumpSoundEvent;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6bbd00` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | READ | No |
| `0x6bbd2c` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | WRITE | No |
