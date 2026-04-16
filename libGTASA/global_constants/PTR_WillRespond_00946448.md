# Global `PTR_WillRespond_00946448`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946448` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 23 54 00 00 00 00 00`

**Decoded Value:** `005423ec`

### C-like Declaration

```c
// Global Variable: PTR_WillRespond_00946448
// Address:  0x946448
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 23 54 00 00 00 00 00
// Decoded value:   005423ec

pointer PTR_WillRespond_00946448 = 005423ec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a734` | CEventEditableResponse::WillRespond | CEventEditableResponse | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5423ec` | CEventEditableResponse::WillRespond | — | — | DATA | No |
