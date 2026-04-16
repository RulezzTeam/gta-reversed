# Global `s_overheat_car_electric_00862b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x862b30` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 22 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6f 76 65 72 68 65 61 74 5f 63 61 72 5f 65 6c 65 63 74 72 69 63 00`

**Decoded Value:** `overheat_car_electric`

### C-like Declaration

```c
// Global Variable: s_overheat_car_electric_00862b30
// Address:  0x862b30
// Type:     TerminatedCString
// Size:     22 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6f 76 65 72 68 65 61 74 5f 63 61 72 5f 65 6c 65 63 74 72 69 63 00
// Decoded value:   overheat_car_electric

const char* s_overheat_car_electric_00862b30 = "overheat_car_electric";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7ae2f8` | CVehicle::AddDamagedVehicleParticles | CVehicle | PARAM | No |
