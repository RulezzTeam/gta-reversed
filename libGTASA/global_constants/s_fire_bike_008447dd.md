# Global `s_fire_bike_008447dd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8447dd` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `66 69 72 65 5f 62 69 6b 65 00`

**Decoded Value:** `fire_bike`

### C-like Declaration

```c
// Global Variable: s_fire_bike_008447dd
// Address:  0x8447dd
// Type:     TerminatedCString
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 66 69 72 65 5f 62 69 6b 65 00
// Decoded value:   fire_bike

const char* s_fire_bike_008447dd = "fire_bike";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x784dd0` | CBike::ProcessControl | CBike | PARAM | No |
| `0x53ffcc` | FxSystem_c::DoFxAudio | FxSystem_c | PARAM | No |
