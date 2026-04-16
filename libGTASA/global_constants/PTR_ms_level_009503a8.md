# Global `PTR_ms_level_009503a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9503a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 36 d4 00 00 00 00 00`

**Decoded Value:** `00d43630`

### C-like Declaration

```c
// Global Variable: PTR_ms_level_009503a8
// Address:  0x9503a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 36 d4 00 00 00 00 00
// Decoded value:   00d43630

pointer PTR_ms_level_009503a8 = 00d43630;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6478ec` | COctTreeBase::FillPalette | COctTreeBase | READ | No |
| `0x64709c` | COctTree::FillPalette | COctTree | READ | No |
| `0x64733c` | COctTreeBase::Init | COctTreeBase | READ | No |
| `0x647418` | COctTreeBase::InsertTree | COctTreeBase | READ | No |
| `0x646b04` | COctTree::ReduceTree | COctTree | READ | No |
| `0x646d90` | COctTree::InsertTree | COctTree | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd43630` | — | — | — | DATA | No |
