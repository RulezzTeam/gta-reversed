# Global `s_water_hydrant_00844422`

| Property | Value |
| -------- | ----- |
| **Address** | `0x844422` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 14 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `77 61 74 65 72 5f 68 79 64 72 61 6e 74 00`

**Decoded Value:** `water_hydrant`

### C-like Declaration

```c
// Global Variable: s_water_hydrant_00844422
// Address:  0x844422
// Type:     TerminatedCString
// Size:     14 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 77 61 74 65 72 5f 68 79 64 72 61 6e 74 00
// Decoded value:   water_hydrant

const char* s_water_hydrant_00844422 = "water_hydrant";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53fffc` | FxSystem_c::DoFxAudio | FxSystem_c | PARAM | No |
| `0x536570` | Fx_c::TriggerWaterHydrant | Fx_c | PARAM | No |
