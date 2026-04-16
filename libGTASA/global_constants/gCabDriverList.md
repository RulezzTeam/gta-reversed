# Global `gCabDriverList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83e820` |
| **Type** | `int32[6]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** streaming.cpp:5190

**Plate Comment:** gCabDriverList

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `06 01 00 00 05 01 00 00 dc 00 00 00 ea 00 00 00 b6 00 00 00 ce 00 00 00`

### C-like Declaration

```c
// Global Variable: gCabDriverList
// Address:  0x83e820
// Type:     int32[6]
// Size:     24 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  streaming.cpp:5190

// Raw bytes (hex): 06 01 00 00 05 01 00 00 dc 00 00 00 ea 00 00 00 b6 00 00 00 ce 00 00 00

int32[6] gCabDriverList = 0x0601000005010000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x499898` | CStreaming::GetDefaultCabDriverModel | CStreaming | DATA | No |
| `0x4998e8` | CStreaming::GetDefaultCabDriverModel | CStreaming | DATA | No |
