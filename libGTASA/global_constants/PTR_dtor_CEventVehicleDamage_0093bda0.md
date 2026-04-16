# Global `PTR_~CEventVehicleDamage_0093bda0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93bda0` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `b4 ad 54 00 00 00 00 00`

**Decoded Value:** `0054adb4`

### C-like Declaration

```c
// Global Variable: PTR_~CEventVehicleDamage_0093bda0
// Address:  0x93bda0
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): b4 ad 54 00 00 00 00 00
// Decoded value:   0054adb4

undefined * PTR_~CEventVehicleDamage_0093bda0 = 0054adb4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x772464` | CAutomobile::VehicleDamage | CAutomobile | DATA | No |
| `0x7813e4` | CEventVehicleDamageCollision::CloneEditable | CEventVehicleDamageCollision | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x54adb4` | CEventVehicleDamage::~CEventVehicleDamage | — | — | DATA | No |
