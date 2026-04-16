# Global `PTR_vtable_0094cfa8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cfa8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 5a 93 00 00 00 00 00`

**Decoded Value:** `00935a78`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094cfa8
// Address:  0x94cfa8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 5a 93 00 00 00 00 00
// Decoded value:   00935a78

pointer PTR_vtable_0094cfa8 = 00935a78;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x559af8` | CEventHandler::ComputeOnEscalatorResponse | CEventHandler | READ | No |
| `0x6f9b64` | CTaskSimpleOnEscalator::Clone | CTaskSimpleOnEscalator | READ | No |
| `0x55172c` | CEventHandler::ComputeEventResponseTask | CEventHandler | READ | No |
| `0x678eb8` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x935a78` | — | — | — | DATA | No |
