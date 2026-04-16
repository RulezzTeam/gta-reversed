# Global `PTR_GetCurrentEvent_00944c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944c90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 05 55 00 00 00 00 00`

**Decoded Value:** `00550504`

### C-like Declaration

```c
// Global Variable: PTR_GetCurrentEvent_00944c90
// Address:  0x944c90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 05 55 00 00 00 00 00
// Decoded value:   00550504

pointer PTR_GetCurrentEvent_00944c90 = 00550504;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3277c4` | CEventHandlerHistory::GetCurrentEvent | CEventHandlerHistory | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x550504` | CEventHandlerHistory::GetCurrentEvent | — | — | DATA | No |
