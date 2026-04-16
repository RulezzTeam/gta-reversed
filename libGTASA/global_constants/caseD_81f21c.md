# Global `caseD_81f21c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81f21c` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 33 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 6d 70 67 31 32 33 20 68 61 6e 64 6c 65 2e 20 28 63 6f 64 65 20 31 30 29 00`

**Decoded Value:** `Invalid mpg123 handle. (code 10)`

### C-like Declaration

```c
// Global Variable: caseD_81f21c
// Address:  0x81f21c
// Type:     string
// Size:     33 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 6d 70 67 31 32 33 20 68 61 6e 64 6c 65 2e 20 28 63 6f 64 65 20 31 30 29 00
// Decoded value:   Invalid mpg123 handle. (code 10)

const char* caseD_81f21c = "Invalid mpg123 handle. (code 10)";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No |
| `0x3e161c` | mpg123_strerror | — | DATA | No |
