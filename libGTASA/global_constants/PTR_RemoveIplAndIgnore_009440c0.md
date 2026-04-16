# Global `PTR_RemoveIplAndIgnore_009440c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9440c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c d2 43 00 00 00 00 00`

**Decoded Value:** `0043d26c`

### C-like Declaration

```c
// Global Variable: PTR_RemoveIplAndIgnore_009440c0
// Address:  0x9440c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c d2 43 00 00 00 00 00
// Decoded value:   0043d26c

pointer PTR_RemoveIplAndIgnore_009440c0 = 0043d26c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326024` | CIplStore::RemoveIplAndIgnore | CIplStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43d26c` | CIplStore::RemoveIplAndIgnore | — | — | DATA | No |
