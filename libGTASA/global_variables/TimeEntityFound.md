# Global `TimeEntityFound`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2b0e8` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WeaponEffects.cpp:250

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TimeEntityFound
// Address:  0xe2b0e8
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WeaponEffects.cpp:250


dword TimeEntityFound;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x809a54` | CWeaponEffects::Render | CWeaponEffects | WRITE | No |
| `0x809ac4` | CWeaponEffects::Render | CWeaponEffects | READ | No |
