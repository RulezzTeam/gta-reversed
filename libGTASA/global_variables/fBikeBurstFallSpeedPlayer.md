# Global `fBikeBurstFallSpeedPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cf58` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Bike.cpp:4925

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc 0c 3f`

**Decoded Value:** `0.5500000`

### C-like Declaration

```c
// Global Variable: fBikeBurstFallSpeedPlayer
// Address:  0x98cf58
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Bike.cpp:4925

// Raw bytes (hex): cd cc 0c 3f
// Decoded value:   0.5500000

float fBikeBurstFallSpeedPlayer = 0.5500000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ff78` | — | — | DATA | No |
| `0x787c08` | CBike::BurstTyre | CBike | READ | No |
