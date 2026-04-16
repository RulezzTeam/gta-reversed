# Global `alcNoError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82124c` |
| **Type** | `ALCchar[9]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments

**EOL Comment:** ALc.c:623

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4e 6f 20 45 72 72 6f 72 00`

**Decoded Value:** `No Error`

### C-like Declaration

```c
// Global Variable: alcNoError
// Address:  0x82124c
// Type:     ALCchar[9]
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  ALc.c:623

// Raw bytes (hex): 4e 6f 20 45 72 72 6f 72 00
// Decoded value:   No Error

const char* alcNoError = "No Error";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3faba8` | alcGetString | — | DATA | No |
