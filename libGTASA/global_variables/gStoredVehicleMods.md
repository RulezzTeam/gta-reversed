# Global `gStoredVehicleMods`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb05870` |
| **Type** | `int16[15]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 30 bytes |

## Comments

**EOL Comment:** shopping.cpp:1151

**Plate Comment:** gStoredVehicleMods

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gStoredVehicleMods
// Address:  0xb05870
// Type:     int16[15]
// Size:     30 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  shopping.cpp:1151


int16[15] gStoredVehicleMods;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x52fea4` | CShopping::StoreVehicleMods | CShopping | WRITE | No |
| `0x52ffac` | CShopping::RestoreVehicleMods | CShopping | READ | No |
| `0x52ffe4` | CShopping::RestoreVehicleMods | CShopping | READ | No |
