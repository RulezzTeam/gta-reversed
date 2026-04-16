# Global `gCopList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83e7f8` |
| **Type** | `int32[5]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 20 bytes |

## Comments

**EOL Comment:** streaming.cpp:5158

**Plate Comment:** gCopList

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `1b 01 00 00 18 01 00 00 19 01 00 00 1a 01 00 00 1c 01 00 00`

### C-like Declaration

```c
// Global Variable: gCopList
// Address:  0x83e7f8
// Type:     int32[5]
// Size:     20 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  streaming.cpp:5158

// Raw bytes (hex): 1b 01 00 00 18 01 00 00 19 01 00 00 1a 01 00 00 1c 01 00 00

int32[5] gCopList = 0x1b01000018010000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x499698` | CStreaming::GetDefaultCopModel | CStreaming | DATA | No |
| `0x499778` | CStreaming::GetDefaultCopCarModel | CStreaming | DATA | No |
| `0x4997c8` | CStreaming::GetDefaultCopCarModel | CStreaming | READ | No |
| `0x497478` | CStreaming::StreamCopModels | CStreaming | DATA | No |
