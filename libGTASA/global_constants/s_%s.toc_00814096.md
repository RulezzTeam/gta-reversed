# Global `s_%s.toc_00814096`

| Property | Value |
| -------- | ----- |
| **Address** | `0x814096` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `25 73 2e 74 6f 63 00`

**Decoded Value:** `%s.toc`

### C-like Declaration

```c
// Global Variable: s_%s.toc_00814096
// Address:  0x814096
// Type:     string
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 25 73 2e 74 6f 63 00
// Decoded value:   %s.toc

const char* s_%s.toc_00814096 = "%s.toc";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x384c94` | TextureDatabase::LoadDataOffsets | TextureDatabase | PARAM | No |
