# Global `s_ArcadeJoystick_Knob_0083cddf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83cddf` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 20 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 72 63 61 64 65 4a 6f 79 73 74 69 63 6b 5f 4b 6e 6f 62 00`

**Decoded Value:** `ArcadeJoystick_Knob`

### C-like Declaration

```c
// Global Variable: s_ArcadeJoystick_Knob_0083cddf
// Address:  0x83cddf
// Type:     TerminatedCString
// Size:     20 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 41 72 63 61 64 65 4a 6f 79 73 74 69 63 6b 5f 4b 6e 6f 62 00
// Decoded value:   ArcadeJoystick_Knob

const char* s_ArcadeJoystick_Knob_0083cddf = "ArcadeJoystick_Knob";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4804c0` | CWidgetRegionArcadeStick::SetWidgetValue | CWidgetRegionArcadeStick | PARAM | No |
| `0x46cbfc` | CTouchInterface::LoadTouchControls | CTouchInterface | READ | No |
