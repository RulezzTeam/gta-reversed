# Global `PTR_Find_00924be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x924be0` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `30 6a 42 00 00 00 00 00`

**Decoded Value:** `00426a30`

### C-like Declaration

```c
// Global Variable: PTR_Find_00924be0
// Address:  0x924be0
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 30 6a 42 00 00 00 00 00
// Decoded value:   00426a30

pointer PTR_Find_00924be0 = 00426a30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x426d04` | ZIP_FileCreate | — | DATA | No |
| `0x426ce0` | ZIP_FileCreate | — | DATA | No |
| `0x426f78` | ZIP_FileSet | — | DATA | No |
| `0x4261dc` | ZIPFile::~ZIPFile | ZIPFile | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x426a30` | ZIPFile::Find | — | — | DATA | No |
