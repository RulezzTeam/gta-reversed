# Global `TrafficLightIndices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ed30` |
| **Type** | `UInt16[12]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** specialfx.cpp:1824

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 01 00 05 00 01 00 02 00 03 00 01 00 03 00 04 00 01 00 04 00 05 00`

### C-like Declaration

```c
// Global Variable: TrafficLightIndices
// Address:  0x98ed30
// Type:     UInt16[12]
// Size:     24 bytes
// Section:  .data
// Initialized: Yes
// Comment:  specialfx.cpp:1824

// Raw bytes (hex): 00 00 01 00 05 00 01 00 02 00 03 00 01 00 03 00 04 00 01 00 04 00 05 00

UInt16[12] TrafficLightIndices = 0x0000010005000100;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951188` | — | — | DATA | No |
| `0x7e6e1c` | CBrightLights::Render | CBrightLights | READ | No |
