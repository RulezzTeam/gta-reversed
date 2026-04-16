# Global `PTR_FlushImmediately_00943100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943100` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 1b 55 00 00 00 00 00`

**Decoded Value:** `00551b18`

### C-like Declaration

```c
// Global Variable: PTR_FlushImmediately_00943100
// Address:  0x943100
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 1b 55 00 00 00 00 00
// Decoded value:   00551b18

pointer PTR_FlushImmediately_00943100 = 00551b18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3240a4` | CEventHandler::FlushImmediately | CEventHandler | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x551b18` | CEventHandler::FlushImmediately | — | — | DATA | No |
