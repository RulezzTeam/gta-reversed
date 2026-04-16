# Global `PTR_~CTaskSimpleDoHandSignal_00938ac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x938ac0` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `30 df 72 00 00 00 00 00`

**Decoded Value:** `0072df30`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleDoHandSignal_00938ac0
// Address:  0x938ac0
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 30 df 72 00 00 00 00 00
// Decoded value:   0072df30

pointer PTR_~CTaskSimpleDoHandSignal_00938ac0 = 0072df30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x72e27c` | CTaskComplexSignalAtPed::CreateNextSubTask | CTaskComplexSignalAtPed | DATA | No |
| `0x72df20` | CTaskSimpleDoHandSignal::CTaskSimpleDoHandSignal | CTaskSimpleDoHandSignal | DATA | No |
| `0x72df8c` | CTaskSimpleDoHandSignal::Clone | CTaskSimpleDoHandSignal | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x72df30` | CTaskSimpleDoHandSignal::~CTaskSimpleDoHandSignal | — | — | DATA | No |
