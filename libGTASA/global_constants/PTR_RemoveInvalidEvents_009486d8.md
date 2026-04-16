# Global `PTR_RemoveInvalidEvents_009486d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9486d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 0e 54 00 00 00 00 00`

**Decoded Value:** `00540e20`

### C-like Declaration

```c
// Global Variable: PTR_RemoveInvalidEvents_009486d8
// Address:  0x9486d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 0e 54 00 00 00 00 00
// Decoded value:   00540e20

pointer PTR_RemoveInvalidEvents_009486d8 = 00540e20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ec54` | CEventGroup::RemoveInvalidEvents | CEventGroup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x540e20` | CEventGroup::RemoveInvalidEvents | — | — | DATA | No |
