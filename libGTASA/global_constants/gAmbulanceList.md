# Global `gAmbulanceList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83e848` |
| **Type** | `int32[4]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** streaming.cpp:5165

**Plate Comment:** gAmbulanceList

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `ff ff ff ff a0 01 00 00 a0 01 00 00 a0 01 00 00`

### C-like Declaration

```c
// Global Variable: gAmbulanceList
// Address:  0x83e848
// Type:     int32[4]
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  streaming.cpp:5165

// Raw bytes (hex): ff ff ff ff a0 01 00 00 a0 01 00 00 a0 01 00 00

int32[4] gAmbulanceList = 0xffffffffa0010000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x499850` | CStreaming::GetDefaultAmbulanceModel | CStreaming | DATA | No |
| `0x499d78` | CStreaming::StreamAmbulanceAndMedic | CStreaming | DATA | No |
