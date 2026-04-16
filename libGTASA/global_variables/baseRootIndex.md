# Global `baseRootIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dc88` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** nv_file.cpp:55

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: baseRootIndex
// Address:  0x95dc88
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  nv_file.cpp:55

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

int baseRootIndex = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41bd28` | NvFOpen | — | READ | No |
| `0x41bd80` | NvFOpen | — | WRITE | No |
| `0x41bd88` | NvFOpen | — | READ | No |
| `0x41be38` | NvFOpen | — | WRITE | No |
