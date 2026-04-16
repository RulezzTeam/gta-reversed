# Global `alcErrInvalidContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82127f` |
| **Type** | `ALCchar[16]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** ALc.c:625

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 43 6f 6e 74 65 78 74 00`

**Decoded Value:** `Invalid Context`

### C-like Declaration

```c
// Global Variable: alcErrInvalidContext
// Address:  0x82127f
// Type:     ALCchar[16]
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  ALc.c:625

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 43 6f 6e 74 65 78 74 00
// Decoded value:   Invalid Context

const char* alcErrInvalidContext = "Invalid Context";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3faba8` | alcGetString | — | DATA | No |
