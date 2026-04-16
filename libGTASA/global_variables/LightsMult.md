# Global `LightsMult`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dff0` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Coronas.h:106

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: LightsMult
// Address:  0x98dff0
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Coronas.h:106

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float LightsMult = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f750` | — | — | DATA | No |
| `0x602fcc` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x7f5e2c` | SetLightsWithTimeOfDayColour | — | READ | No |
| `0x7f5e40` | SetLightsWithTimeOfDayColour | — | READ | No |
| `0x7f5e50` | SetLightsWithTimeOfDayColour | — | READ | No |
| `0x7f5e60` | SetLightsWithTimeOfDayColour | — | READ | No |
| `0x7f5e80` | SetLightsWithTimeOfDayColour | — | READ | No |
| `0x7f5e98` | SetLightsWithTimeOfDayColour | — | READ | No |
| `0x7f5f50` | SetLightsWithTimeOfDayColour | — | READ | No |
