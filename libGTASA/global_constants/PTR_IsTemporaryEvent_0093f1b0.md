# Global `PTR_IsTemporaryEvent_0093f1b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f1b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 04 55 00 00 00 00 00`

**Decoded Value:** `00550428`

### C-like Declaration

```c
// Global Variable: PTR_IsTemporaryEvent_0093f1b0
// Address:  0x93f1b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 04 55 00 00 00 00 00
// Decoded value:   00550428

pointer PTR_IsTemporaryEvent_0093f1b0 = 00550428;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c204` | CEventHandler::IsTemporaryEvent | CEventHandler | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x550428` | CEventHandler::IsTemporaryEvent | — | — | DATA | No |
