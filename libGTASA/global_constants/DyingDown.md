# Global `DyingDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x864efc` |
| **Type** | `float[16]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** weather.cpp:787

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 80 3f 00 00 00 3f 00 00 80 3f cd cc 4c 3e cd cc cc 3e 00 00 80 3f 00 00 80 3f 00 00 80 3f 00 00 80 3f cd cc 4c 3f 00 00 00 00 00 00 80 3f 00 00 80 3f 33 33 33 3f 00 00 80 3f 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: DyingDown
// Address:  0x864efc
// Type:     float[16]
// Size:     64 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  weather.cpp:787

// Raw bytes (hex): 00 00 80 3f 00 00 00 3f 00 00 80 3f cd cc 4c 3e cd cc cc 3e 00 00 80 3f 00 00 80 3f 00 00 80 3f 00 00 80 3f cd cc 4c 3f 00 00 00 00 00 00 80 3f 00 00 80 3f 33 33 33 3f 00 00 80 3f 00 00 80 3f

float[16] DyingDown = 0x0000803f0000003f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f1880` | CWeather::Update | CWeather | DATA | No |
| `0x7f1888` | CWeather::Update | CWeather | DATA | No |
