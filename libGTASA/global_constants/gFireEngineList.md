# Global `gFireEngineList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83e868` |
| **Type** | `int32[4]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** streaming.cpp:5177

**Plate Comment:** gFireEngineList

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `ff ff ff ff 97 01 00 00 97 01 00 00 97 01 00 00`

### C-like Declaration

```c
// Global Variable: gFireEngineList
// Address:  0x83e868
// Type:     int32[4]
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  streaming.cpp:5177

// Raw bytes (hex): ff ff ff ff 97 01 00 00 97 01 00 00 97 01 00 00

int32[4] gFireEngineList = 0xffffffff97010000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x499914` | CStreaming::GetDefaultFireEngineModel | CStreaming | DATA | No |
| `0x49a214` | CStreaming::StreamFireEngineAndFireman | CStreaming | DATA | No |
