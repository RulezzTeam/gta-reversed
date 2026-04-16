# Global `windowSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dc54` |
| **Type** | `int[2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDMain.cpp:16

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 04 00 00 58 02 00 00`

### C-like Declaration

```c
// Global Variable: windowSize
// Address:  0x95dc54
// Type:     int[2]
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ANDMain.cpp:16

// Raw bytes (hex): 00 04 00 00 58 02 00 00

int[2] windowSize = 0x0004000058020000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d6c8` | — | — | DATA | No |
| `0x42010c` | AND_PlayMovie | — | READ | No |
| `0x4201e4` | AND_PlayMovie | — | READ | No |
| `0x41fea8` | OS_MoviePlay | — | READ | No |
| `0x41ff38` | OS_MoviePlay | — | READ | No |
| `0x436a54` | ButtonContainer<3>::Update | ButtonContainer<3> | READ | No |
| `0x436c78` | ButtonContainer<100>::Update | ButtonContainer<100> | READ | No |
| `0x436ecc` | ButtonContainer<16>::Update | ButtonContainer<16> | READ | No |
| `0x41f304` | NVEventAppMain | — | READ | No |
| `0x41e0c0` | OS_ScreenGetWidth | — | READ | No |
| `0x41e928` | ProcessEvents | — | WRITE | No |
| `0x41e880` | ProcessEvents | — | READ | No |
