# Global `counter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2b068` |
| **Type** | `uint8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Weapon.cpp:1177

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: counter
// Address:  0xe2b068
// Type:     uint8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Weapon.cpp:1177


uchar counter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x801cd0` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x801cd8` | CWeapon::FireInstantHit | CWeapon | WRITE | No |
