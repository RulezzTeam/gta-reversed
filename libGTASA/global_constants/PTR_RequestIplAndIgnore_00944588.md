# Global `PTR_RequestIplAndIgnore_00944588`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944588` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c d2 43 00 00 00 00 00`

**Decoded Value:** `0043d20c`

### C-like Declaration

```c
// Global Variable: PTR_RequestIplAndIgnore_00944588
// Address:  0x944588
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c d2 43 00 00 00 00 00
// Decoded value:   0043d20c

pointer PTR_RequestIplAndIgnore_00944588 = 0043d20c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3269b4` | CIplStore::RequestIplAndIgnore | CIplStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43d20c` | CIplStore::RequestIplAndIgnore | — | — | DATA | No |
