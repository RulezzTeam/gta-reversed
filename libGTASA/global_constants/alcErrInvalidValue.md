# Global `alcErrInvalidValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821262` |
| **Type** | `ALCchar[14]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 14 bytes |

## Comments

**EOL Comment:** ALc.c:627

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 56 61 6c 75 65 00`

**Decoded Value:** `Invalid Value`

### C-like Declaration

```c
// Global Variable: alcErrInvalidValue
// Address:  0x821262
// Type:     ALCchar[14]
// Size:     14 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  ALc.c:627

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 56 61 6c 75 65 00
// Decoded value:   Invalid Value

const char* alcErrInvalidValue = "Invalid Value";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3faba8` | alcGetString | — | DATA | No |
