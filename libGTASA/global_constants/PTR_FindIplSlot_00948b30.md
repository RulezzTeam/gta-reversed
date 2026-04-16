# Global `PTR_FindIplSlot_00948b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948b30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 b5 43 00 00 00 00 00`

**Decoded Value:** `0043b568`

### C-like Declaration

```c
// Global Variable: PTR_FindIplSlot_00948b30
// Address:  0x948b30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 b5 43 00 00 00 00 00
// Decoded value:   0043b568

pointer PTR_FindIplSlot_00948b30 = 0043b568;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f504` | CIplStore::FindIplSlot | CIplStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43b568` | CIplStore::FindIplSlot | — | — | DATA | No |
