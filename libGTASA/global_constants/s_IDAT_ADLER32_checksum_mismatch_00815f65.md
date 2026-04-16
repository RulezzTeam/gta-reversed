# Global `s_IDAT:_ADLER32_checksum_mismatch_00815f65`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815f65` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 44 41 54 3a 20 41 44 4c 45 52 33 32 20 63 68 65 63 6b 73 75 6d 20 6d 69 73 6d 61 74 63 68 00`

**Decoded Value:** `IDAT: ADLER32 checksum mismatch`

### C-like Declaration

```c
// Global Variable: s_IDAT:_ADLER32_checksum_mismatch_00815f65
// Address:  0x815f65
// Type:     TerminatedCString
// Size:     32 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 44 41 54 3a 20 41 44 4c 45 52 33 32 20 63 68 65 63 6b 73 75 6d 20 6d 69 73 6d 61 74 63 68 00
// Decoded value:   IDAT: ADLER32 checksum mismatch

const char* s_IDAT:_ADLER32_checksum_mismatch_00815f65 = "IDAT: ADLER32 checksum mismatch";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x393ae8` | png_process_IDAT_data | — | PARAM | No |
