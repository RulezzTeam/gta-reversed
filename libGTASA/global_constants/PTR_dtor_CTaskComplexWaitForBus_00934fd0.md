# Global `PTR_~CTaskComplexWaitForBus_00934fd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x934fd0` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `60 4a 6f 00 00 00 00 00`

**Decoded Value:** `006f4a60`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexWaitForBus_00934fd0
// Address:  0x934fd0
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 60 4a 6f 00 00 00 00 00
// Decoded value:   006f4a60

pointer PTR_~CTaskComplexWaitForBus_00934fd0 = 006f4a60;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f4a50` | CTaskComplexWaitForBus::CTaskComplexWaitForBus | CTaskComplexWaitForBus | DATA | No |
| `0x6fc104` | CTaskComplexWaitForBus::Clone | CTaskComplexWaitForBus | DATA | No |
| `0x6f46a8` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f4a60` | CTaskComplexWaitForBus::~CTaskComplexWaitForBus | — | — | DATA | No |
