# Global `increment`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2b0ec` |
| **Type** | `float[2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** WeaponEffects.cpp:251

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: increment
// Address:  0xe2b0ec
// Type:     float[2]
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WeaponEffects.cpp:251


float[2] increment;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x808f4c` | CWeaponEffects::Render | CWeaponEffects | WRITE | No |
| `0x808f5c` | CWeaponEffects::Render | CWeaponEffects | WRITE | No |
