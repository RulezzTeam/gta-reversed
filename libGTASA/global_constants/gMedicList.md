# Global `gMedicList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83e838` |
| **Type** | `int32[4]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** streaming.cpp:5171

**Plate Comment:** gMedicList

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `ff ff ff ff 12 01 00 00 14 01 00 00 13 01 00 00`

### C-like Declaration

```c
// Global Variable: gMedicList
// Address:  0x83e838
// Type:     int32[4]
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  streaming.cpp:5171

// Raw bytes (hex): ff ff ff ff 12 01 00 00 14 01 00 00 13 01 00 00

int32[4] gMedicList = 0xffffffff12010000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x499834` | CStreaming::GetDefaultMedicModel | CStreaming | DATA | No |
| `0x499d60` | CStreaming::StreamAmbulanceAndMedic | CStreaming | DATA | No |
