# Global `png_pass_start`

| Property | Value |
| -------- | ----- |
| **Address** | `0x817382` |
| **Type** | `png_byte[7]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments

**EOL Comment:** pngrutil.c:4311

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 04 00 02 00 01 00`

**Decoded Value:** ``

### C-like Declaration

```c
// Global Variable: png_pass_start
// Address:  0x817382
// Type:     png_byte[7]
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  pngrutil.c:4311

// Raw bytes (hex): 00 04 00 02 00 01 00
// Decoded value:   

png_byte[7] png_pass_start = ;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a236c` | png_read_finish_row | — | DATA | No |
| `0x3a2484` | png_read_start_row | — | DATA | No |
