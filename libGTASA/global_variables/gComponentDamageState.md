# Global `gComponentDamageState`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb0588e` |
| **Type** | `int8[25]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 25 bytes |

## Comments

**EOL Comment:** shopping.cpp:1152

**Plate Comment:** gComponentDamageState

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gComponentDamageState
// Address:  0xb0588e
// Type:     int8[25]
// Size:     25 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  shopping.cpp:1152


int8[25] gComponentDamageState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x52ff44` | CShopping::StoreVehicleMods | CShopping | WRITE | No |
| `0x5301e0` | CShopping::RestoreVehicleMods | CShopping | READ | No |
