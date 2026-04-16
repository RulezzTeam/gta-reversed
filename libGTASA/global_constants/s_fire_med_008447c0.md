# Global `s_fire_med_008447c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8447c0` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `66 69 72 65 5f 6d 65 64 00`

**Decoded Value:** `fire_med`

### C-like Declaration

```c
// Global Variable: s_fire_med_008447c0
// Address:  0x8447c0
// Type:     TerminatedCString
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 66 69 72 65 5f 6d 65 64 00
// Decoded value:   fire_med

const char* s_fire_med_008447c0 = "fire_med";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x79c38c` | CPlane::VehicleDamage | CPlane | PARAM | No |
| `0x53ff9c` | FxSystem_c::DoFxAudio | FxSystem_c | PARAM | No |
