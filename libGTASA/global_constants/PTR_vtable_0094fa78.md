# Global `PTR_vtable_0094fa78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fa78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 4b 92 00 00 00 00 00`

**Decoded Value:** `00924bd0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094fa78
// Address:  0x94fa78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 4b 92 00 00 00 00 00
// Decoded value:   00924bd0

pointer PTR_vtable_0094fa78 = 00924bd0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x426cfc` | ZIP_FileCreate | — | READ | No |
| `0x426ccc` | ZIP_FileCreate | — | READ | No |
| `0x426f70` | ZIP_FileSet | — | READ | No |
| `0x4261d4` | ZIPFile::~ZIPFile | ZIPFile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x924bd0` | — | — | — | DATA | No |
