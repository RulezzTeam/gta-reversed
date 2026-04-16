# Global `PTR_IsRespondingToEvent_00943a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943a50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 01 55 00 00 00 00 00`

**Decoded Value:** `005501e4`

### C-like Declaration

```c
// Global Variable: PTR_IsRespondingToEvent_00943a50
// Address:  0x943a50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 01 55 00 00 00 00 00
// Decoded value:   005501e4

pointer PTR_IsRespondingToEvent_00943a50 = 005501e4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325344` | CEventHandlerHistory::IsRespondingToEvent | CEventHandlerHistory | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5501e4` | CEventHandlerHistory::IsRespondingToEvent | — | — | DATA | No |
