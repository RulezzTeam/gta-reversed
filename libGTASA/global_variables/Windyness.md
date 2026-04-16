# Global `Windyness`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98edc0` |
| **Type** | `float[23]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 92 bytes |

## Comments

**EOL Comment:** weather.cpp:67

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 80 3e 00 00 00 00 cd cc 4c 3e 33 33 33 3f 00 00 80 3e 00 00 00 00 33 33 33 3f 00 00 80 3f 00 00 00 00 cd cc 4c 3e 00 00 00 00 cd cc cc 3e 00 00 00 00 9a 99 99 3e 33 33 33 3f 00 00 80 3f 00 00 00 00 9a 99 99 3e 00 00 c0 3f 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: Windyness
// Address:  0x98edc0
// Type:     float[23]
// Size:     92 bytes
// Section:  .data
// Initialized: Yes
// Comment:  weather.cpp:67

// Raw bytes (hex): 00 00 00 00 00 00 80 3e 00 00 00 00 cd cc 4c 3e 33 33 33 3f 00 00 80 3e 00 00 00 00 33 33 33 3f 00 00 80 3f 00 00 00 00 cd cc 4c 3e 00 00 00 00 cd cc cc 3e 00 00 00 00 9a 99 99 3e 33 33 33 3f 00 00 80 3f 00 00 00 00 9a 99 99 3e 00 00 c0 3f 00 00 00 00 00 00 00 00 00 00 00 00

float[23] Windyness = 0x000000000000803e;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951050` | — | — | DATA | No |
| `0x7f168c` | CWeather::Update | CWeather | DATA | No |
| `0x7f1690` | CWeather::Update | CWeather | DATA | No |
