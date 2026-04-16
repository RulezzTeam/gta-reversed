# Global `s_%s.dat_0081408f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81408f` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `25 73 2e 64 61 74 00`

**Decoded Value:** `%s.dat`

### C-like Declaration

```c
// Global Variable: s_%s.dat_0081408f
// Address:  0x81408f
// Type:     string
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 25 73 2e 64 61 74 00
// Decoded value:   %s.dat

const char* s_%s.dat_0081408f = "%s.dat";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x384c7c` | TextureDatabase::LoadDataOffsets | TextureDatabase | PARAM | No |
