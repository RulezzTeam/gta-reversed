# Global `alcErrInvalidDevice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821270` |
| **Type** | `ALCchar[15]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments

**EOL Comment:** ALc.c:624

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 44 65 76 69 63 65 00`

**Decoded Value:** `Invalid Device`

### C-like Declaration

```c
// Global Variable: alcErrInvalidDevice
// Address:  0x821270
// Type:     ALCchar[15]
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  ALc.c:624

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 44 65 76 69 63 65 00
// Decoded value:   Invalid Device

const char* alcErrInvalidDevice = "Invalid Device";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3faba8` | alcGetString | — | DATA | No |
