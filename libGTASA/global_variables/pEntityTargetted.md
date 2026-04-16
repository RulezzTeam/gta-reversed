# Global `pEntityTargetted`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2b0e0` |
| **Type** | `CEntity *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** WeaponEffects.cpp:249

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pEntityTargetted
// Address:  0xe2b0e0
// Type:     CEntity *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WeaponEffects.cpp:249


CEntity * pEntityTargetted;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x809a3c` | CWeaponEffects::Render | CWeaponEffects | READ | No |
| `0x809a4c` | CWeaponEffects::Render | CWeaponEffects | WRITE | No |
