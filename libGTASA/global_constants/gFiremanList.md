# Global `gFiremanList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83e858` |
| **Type** | `int32[4]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** streaming.cpp:5183

**Plate Comment:** gFiremanList

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `ff ff ff ff 15 01 00 00 17 01 00 00 16 01 00 00`

### C-like Declaration

```c
// Global Variable: gFiremanList
// Address:  0x83e858
// Type:     int32[4]
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  streaming.cpp:5183

// Raw bytes (hex): ff ff ff ff 15 01 00 00 17 01 00 00 16 01 00 00

int32[4] gFiremanList = 0xffffffff15010000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49986c` | CStreaming::GetDefaultFiremanModel | CStreaming | DATA | No |
| `0x49a1fc` | CStreaming::StreamFireEngineAndFireman | CStreaming | DATA | No |
