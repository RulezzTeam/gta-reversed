# Global `mLast`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ef60` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.cpp:611

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: mLast
// Address:  0x98ef60
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  weather.cpp:611

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword mLast = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f14e0` | CWeather::Update | CWeather | READ | No |
| `0x7f15bc` | CWeather::Update | CWeather | WRITE | No |
