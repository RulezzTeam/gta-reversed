# Global `TrafficLightsSide`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ed00` |
| **Type** | `float[6]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** specialfx.cpp:1821

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ec 51 b8 bd ec 51 b8 3d 54 e3 25 3e ec 51 b8 3d ec 51 b8 bd 54 e3 25 be`

### C-like Declaration

```c
// Global Variable: TrafficLightsSide
// Address:  0x98ed00
// Type:     float[6]
// Size:     24 bytes
// Section:  .data
// Initialized: Yes
// Comment:  specialfx.cpp:1821

// Raw bytes (hex): ec 51 b8 bd ec 51 b8 3d 54 e3 25 3e ec 51 b8 3d ec 51 b8 bd 54 e3 25 be

float[6] TrafficLightsSide = 0xec51b8bdec51b83d;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f308` | — | — | DATA | No |
| `0x7e6d4c` | CBrightLights::Render | CBrightLights | READ | No |
