# Global `alcErrInvalidEnum`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821255` |
| **Type** | `ALCchar[13]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 13 bytes |

## Comments

**EOL Comment:** ALc.c:626

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 45 6e 75 6d 00`

**Decoded Value:** `Invalid Enum`

### C-like Declaration

```c
// Global Variable: alcErrInvalidEnum
// Address:  0x821255
// Type:     ALCchar[13]
// Size:     13 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  ALc.c:626

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 45 6e 75 6d 00
// Decoded value:   Invalid Enum

const char* alcErrInvalidEnum = "Invalid Enum";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3faba8` | alcGetString | — | DATA | No |
