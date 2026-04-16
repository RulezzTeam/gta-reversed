# Global `_rpUVAnimDictSchema`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9521f0` |
| **Type** | `RtDictSchema` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 96 bytes |

## Comments

**EOL Comment:** rpuvanim.cpp:104

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `2c 0b 81 00 00 00 00 00 2b 00 00 00 1b 00 00 00 00 60 03 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 a0 e8 35 00 00 00 00 00 b4 e8 35 00 00 00 00 00 10 e9 35 00 00 00 00 00 74 83 38 00 00 00 00 00 80 80 38 00 00 00 00 00 00 00 00 00 00 00 00 00 a0 82 38 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: _rpUVAnimDictSchema
// Address:  0x9521f0
// Type:     RtDictSchema
// Size:     96 bytes
// Section:  .data
// Initialized: Yes
// Comment:  rpuvanim.cpp:104

// Raw bytes (hex): 2c 0b 81 00 00 00 00 00 2b 00 00 00 1b 00 00 00 00 60 03 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 a0 e8 35 00 00 00 00 00 b4 e8 35 00 00 00 00 00 10 e9 35 00 00 00 00 00 74 83 38 00 00 00 00 00 80 80 38 00 00 00 00 00 00 00 00 00 00 00 00 00 a0 82 38 00 00 00 00 00

RtDictSchema _rpUVAnimDictSchema = 0x2c0b810000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a6b8` | — | — | DATA | No |
| `0x35e9f8` | UVAnimOpen | — | PARAM | No |
| `0x35ea68` | UVAnimClose | — | PARAM | No |
| `0x35ed60` | UVAnimRead | — | PARAM | No |
| `0x49535c` | CStreaming::ConvertBufferToObject | CStreaming | PARAM | No |
| `0x495368` | CStreaming::ConvertBufferToObject | CStreaming | PARAM | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x810b2c` | — | — | — | DATA | No |
