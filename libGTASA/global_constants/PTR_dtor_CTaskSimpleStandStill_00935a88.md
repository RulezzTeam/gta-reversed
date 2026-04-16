# Global `PTR_~CTaskSimpleStandStill_00935a88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x935a88` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `78 9a 6f 00 00 00 00 00`

**Decoded Value:** `006f9a78`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleStandStill_00935a88
// Address:  0x935a88
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 78 9a 6f 00 00 00 00 00
// Decoded value:   006f9a78

pointer PTR_~CTaskSimpleStandStill_00935a88 = 006f9a78;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x559b00` | CEventHandler::ComputeOnEscalatorResponse | CEventHandler | DATA | No |
| `0x6f9b7c` | CTaskSimpleOnEscalator::Clone | CTaskSimpleOnEscalator | DATA | No |
| `0x551734` | CEventHandler::ComputeEventResponseTask | CEventHandler | DATA | No |
| `0x678ec0` | CTask::CreateTask | CTask | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f9a78` | CTaskSimpleStandStill::~CTaskSimpleStandStill | — | — | DATA | No |
