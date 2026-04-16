# Global `alcErrOutOfMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82128f` |
| **Type** | `ALCchar[14]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 14 bytes |

## Comments

**EOL Comment:** ALc.c:628

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4f 75 74 20 6f 66 20 4d 65 6d 6f 72 79 00`

**Decoded Value:** `Out of Memory`

### C-like Declaration

```c
// Global Variable: alcErrOutOfMemory
// Address:  0x82128f
// Type:     ALCchar[14]
// Size:     14 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  ALc.c:628

// Raw bytes (hex): 4f 75 74 20 6f 66 20 4d 65 6d 6f 72 79 00
// Decoded value:   Out of Memory

const char* alcErrOutOfMemory = "Out of Memory";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3faba8` | alcGetString | — | DATA | No |
