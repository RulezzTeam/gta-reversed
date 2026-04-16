# Global `SequenceOfHeliCams`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985918` |
| **Type** | `int32[8]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** Camera.cpp:13598

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `1a 00 00 00 1b 00 00 00 17 00 00 00 14 00 00 00 16 00 00 00 1c 00 00 00 17 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: SequenceOfHeliCams
// Address:  0x985918
// Type:     int32[8]
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:13598

// Raw bytes (hex): 1a 00 00 00 1b 00 00 00 17 00 00 00 14 00 00 00 16 00 00 00 1c 00 00 00 17 00 00 00 00 00 00 00

int32[8] SequenceOfHeliCams = 0x1a0000001b000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9510b0` | — | — | DATA | No |
| `0x5b8634` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | DATA | No |
