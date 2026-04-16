# Global `PTR_GetInterestingEvent_009429b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9429b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 ee 6b 00 00 00 00 00`

**Decoded Value:** `006bee88`

### C-like Declaration

```c
// Global Variable: PTR_GetInterestingEvent_009429b8
// Address:  0x9429b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 ee 6b 00 00 00 00 00
// Decoded value:   006bee88

pointer PTR_GetInterestingEvent_009429b8 = 006bee88;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323214` | CInterestingEvents::GetInterestingEvent | CInterestingEvents | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6bee88` | CInterestingEvents::GetInterestingEvent | — | — | DATA | No |
