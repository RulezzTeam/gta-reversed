# Global `png_pass_inc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x817358` |
| **Type** | `uint[7]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 28 bytes |

## Comments

**EOL Comment:** pngrutil.c:3669

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `08 00 00 00 08 00 00 00 04 00 00 00 04 00 00 00 02 00 00 00 02 00 00 00 01 00 00 00`

### C-like Declaration

```c
// Global Variable: png_pass_inc
// Address:  0x817358
// Type:     uint[7]
// Size:     28 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  pngrutil.c:3669

// Raw bytes (hex): 08 00 00 00 08 00 00 00 04 00 00 00 04 00 00 00 02 00 00 00 02 00 00 00 01 00 00 00

uint[7] png_pass_inc = 0x0800000008000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a1bfc` | png_do_read_interlace | — | DATA | No |
