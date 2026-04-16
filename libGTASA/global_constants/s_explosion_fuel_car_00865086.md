# Global `s_explosion_fuel_car_00865086`

| Property | Value |
| -------- | ----- |
| **Address** | `0x865086` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 19 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `65 78 70 6c 6f 73 69 6f 6e 5f 66 75 65 6c 5f 63 61 72 00`

**Decoded Value:** `explosion_fuel_car`

### C-like Declaration

```c
// Global Variable: s_explosion_fuel_car_00865086
// Address:  0x865086
// Type:     TerminatedCString
// Size:     19 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 65 78 70 6c 6f 73 69 6f 6e 5f 66 75 65 6c 5f 63 61 72 00
// Decoded value:   explosion_fuel_car

const char* s_explosion_fuel_car_00865086 = "explosion_fuel_car";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7fe1bc` | CExplosion::Update | CExplosion | PARAM | No |
| `0x7fe23c` | CExplosion::Update | CExplosion | PARAM | No |
| `0x7fe2d4` | CExplosion::Update | CExplosion | PARAM | No |
