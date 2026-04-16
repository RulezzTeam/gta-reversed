# Global `s_overheat_car_00862b46`

| Property | Value |
| -------- | ----- |
| **Address** | `0x862b46` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 13 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6f 76 65 72 68 65 61 74 5f 63 61 72 00`

**Decoded Value:** `overheat_car`

### C-like Declaration

```c
// Global Variable: s_overheat_car_00862b46
// Address:  0x862b46
// Type:     TerminatedCString
// Size:     13 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6f 76 65 72 68 65 61 74 5f 63 61 72 00
// Decoded value:   overheat_car

const char* s_overheat_car_00862b46 = "overheat_car";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7ae2f8` | CVehicle::AddDamagedVehicleParticles | CVehicle | PARAM | No |
