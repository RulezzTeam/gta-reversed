# Global `TrafficLightsUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ed18` |
| **Type** | `float[6]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** specialfx.cpp:1822

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `54 e3 25 3e 54 e3 25 3e 00 00 00 00 54 e3 25 be 54 e3 25 be 00 00 00 00`

### C-like Declaration

```c
// Global Variable: TrafficLightsUp
// Address:  0x98ed18
// Type:     float[6]
// Size:     24 bytes
// Section:  .data
// Initialized: Yes
// Comment:  specialfx.cpp:1822

// Raw bytes (hex): 54 e3 25 3e 54 e3 25 3e 00 00 00 00 54 e3 25 be 54 e3 25 be 00 00 00 00

float[6] TrafficLightsUp = 0x54e3253e54e3253e;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950150` | — | — | DATA | No |
| `0x7e6d60` | CBrightLights::Render | CBrightLights | READ | No |
