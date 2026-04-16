# Global `s_tank_fire_00844442`

| Property | Value |
| -------- | ----- |
| **Address** | `0x844442` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `74 61 6e 6b 5f 66 69 72 65 00`

**Decoded Value:** `tank_fire`

### C-like Declaration

```c
// Global Variable: s_tank_fire_00844442
// Address:  0x844442
// Type:     TerminatedCString
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 74 61 6e 6b 5f 66 69 72 65 00
// Decoded value:   tank_fire

const char* s_tank_fire_00844442 = "tank_fire";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x536938` | Fx_c::TriggerTankFire | Fx_c | PARAM | No |
