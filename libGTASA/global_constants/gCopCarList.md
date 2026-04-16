# Global `gCopCarList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83e80c` |
| **Type** | `int32[5]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 20 bytes |

## Comments

**EOL Comment:** streaming.cpp:5151

**Plate Comment:** gCopCarList

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `57 02 00 00 54 02 00 00 55 02 00 00 56 02 00 00 0b 02 00 00`

### C-like Declaration

```c
// Global Variable: gCopCarList
// Address:  0x83e80c
// Type:     int32[5]
// Size:     20 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  streaming.cpp:5151

// Raw bytes (hex): 57 02 00 00 54 02 00 00 55 02 00 00 56 02 00 00 0b 02 00 00

int32[5] gCopCarList = 0x5702000054020000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x499798` | CStreaming::GetDefaultCopCarModel | CStreaming | DATA | No |
| `0x4997e0` | CStreaming::GetDefaultCopCarModel | CStreaming | READ | No |
| `0x49757c` | CStreaming::StreamCopModels | CStreaming | READ | No |
| `0x497494` | CStreaming::StreamCopModels | CStreaming | DATA | No |
