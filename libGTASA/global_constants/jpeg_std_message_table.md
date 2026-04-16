# Global `jpeg_std_message_table`

| Property | Value |
| -------- | ----- |
| **Address** | `0x931210` |
| **Type** | `char *[2]` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** JERROR.C:50

**Plate Comment:** jpeg_std_message_table

**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `e8 ac 85 00 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: jpeg_std_message_table
// Address:  0x931210
// Type:     char *[2]
// Size:     16 bytes
// Section:  .data.rel.ro
// Initialized: Yes
// Comment:  JERROR.C:50

// Raw bytes (hex): e8 ac 85 00 00 00 00 00 00 00 00 00 00 00 00 00

char *[2] jpeg_std_message_table = 0xe8ac850000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x671a6c` | jpeg_std_error | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x85ace8` | — | — | — | DATA | No |
