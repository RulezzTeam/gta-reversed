# Global `valid_parameters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815c7d` |
| **Type** | `char[10]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments

**EOL Comment:** pngerror.c:309

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `31 32 33 34 35 36 37 38 39 00`

**Decoded Value:** `123456789`

### C-like Declaration

```c
// Global Variable: valid_parameters
// Address:  0x815c7d
// Type:     char[10]
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  pngerror.c:309

// Raw bytes (hex): 31 32 33 34 35 36 37 38 39 00
// Decoded value:   123456789

const char* valid_parameters = "123456789";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x390c4c` | png_formatted_warning | — | READ | No |
