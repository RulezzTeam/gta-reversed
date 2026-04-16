# Global `s_strap3_00842f5f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x842f5f` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `73 74 72 61 70 33 00`

**Decoded Value:** `strap3`

### C-like Declaration

```c
// Global Variable: s_strap3_00842f5f
// Address:  0x842f5f
// Type:     string
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 73 74 72 61 70 33 00
// Decoded value:   strap3

const char* s_strap3_00842f5f = "strap3";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x515800` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x7a78bc` | CVehicle::InflictDamage | CVehicle | PARAM | No |
| `0x7a7678` | CVehicle::ReduceVehicleDamage | CVehicle | PARAM | No |
