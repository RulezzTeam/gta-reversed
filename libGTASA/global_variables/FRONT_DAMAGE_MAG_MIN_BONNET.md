# Global `FRONT_DAMAGE_MAG_MIN_BONNET`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cf18` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Automobile.cpp:2736

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `9a 99 99 3e`

**Decoded Value:** `0.3000000`

### C-like Declaration

```c
// Global Variable: FRONT_DAMAGE_MAG_MIN_BONNET
// Address:  0x98cf18
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Automobile.cpp:2736

// Raw bytes (hex): 9a 99 99 3e
// Decoded value:   0.3000000

float FRONT_DAMAGE_MAG_MIN_BONNET = 0.3000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ac98` | — | — | DATA | No |
| `0x772170` | CAutomobile::VehicleDamage | CAutomobile | READ | No |
