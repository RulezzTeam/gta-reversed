# Global `PTR_vtable_00951108`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951108` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 5b 93 00 00 00 00 00`

**Decoded Value:** `00935bc0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00951108
// Address:  0x951108
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 5b 93 00 00 00 00 00
// Decoded value:   00935bc0

pointer PTR_vtable_00951108 = 00935bc0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f9f10` | CTaskSimpleTriggerEvent::~CTaskSimpleTriggerEvent | CTaskSimpleTriggerEvent | READ | No |
| `0x6f9f54` | CTaskSimpleTriggerEvent::~CTaskSimpleTriggerEvent | CTaskSimpleTriggerEvent | READ | No |
| `0x6f9fc8` | CTaskSimpleTriggerEvent::Clone | CTaskSimpleTriggerEvent | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x935bc0` | — | — | — | DATA | No |
