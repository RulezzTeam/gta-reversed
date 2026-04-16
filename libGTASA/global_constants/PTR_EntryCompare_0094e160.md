# Global `PTR_EntryCompare_0094e160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e160` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 61 42 00 00 00 00 00`

**Decoded Value:** `00426118`

### C-like Declaration

```c
// Global Variable: PTR_EntryCompare_0094e160
// Address:  0x94e160
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 61 42 00 00 00 00 00
// Decoded value:   00426118

pointer PTR_EntryCompare_0094e160 = 00426118;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x426194` | ZIPFile::SortEntries | ZIPFile | READ | No |
| `0x4269e4` | ZIPFile::Initialize | ZIPFile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x426118` | ZIPFile::EntryCompare | — | — | DATA | No |
