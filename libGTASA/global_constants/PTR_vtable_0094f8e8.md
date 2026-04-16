# Global `PTR_vtable_0094f8e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f8e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 9e 93 00 00 00 00 00`

**Decoded Value:** `00939ea8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094f8e8
// Address:  0x94f8e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 9e 93 00 00 00 00 00
// Decoded value:   00939ea8

pointer PTR_vtable_0094f8e8 = 00939ea8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x741f5c` | CTaskInteriorUseInfo::CreateFirstSubTask | CTaskInteriorUseInfo | READ | No |
| `0x741620` | CTaskInteriorGoToInfo::CTaskInteriorGoToInfo | CTaskInteriorGoToInfo | READ | No |
| `0x74169c` | CTaskInteriorGoToInfo::Clone | CTaskInteriorGoToInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x939ea8` | — | — | — | DATA | No |
