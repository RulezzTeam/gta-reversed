# Global `PTR_TriggerLookAt_00948980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948980` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 27 54 00 00 00 00 00`

**Decoded Value:** `0054279c`

### C-like Declaration

```c
// Global Variable: PTR_TriggerLookAt_00948980
// Address:  0x948980
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 27 54 00 00 00 00 00
// Decoded value:   0054279c

pointer PTR_TriggerLookAt_00948980 = 0054279c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f1a4` | CEventEditableResponse::TriggerLookAt | CEventEditableResponse | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x54279c` | CEventEditableResponse::TriggerLookAt | — | — | DATA | No |
