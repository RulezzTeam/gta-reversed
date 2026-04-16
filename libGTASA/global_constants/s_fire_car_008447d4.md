# Global `s_fire_car_008447d4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8447d4` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `66 69 72 65 5f 63 61 72 00`

**Decoded Value:** `fire_car`

### C-like Declaration

```c
// Global Variable: s_fire_car_008447d4
// Address:  0x8447d4
// Type:     TerminatedCString
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 66 69 72 65 5f 63 61 72 00
// Decoded value:   fire_car

const char* s_fire_car_008447d4 = "fire_car";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x771404` | CAutomobile::ProcessCarOnFireAndExplode | CAutomobile | PARAM | No |
| `0x53ffbc` | FxSystem_c::DoFxAudio | FxSystem_c | PARAM | No |
| `0x78e2f4` | CBoat::ProcessControl | CBoat | PARAM | No |
