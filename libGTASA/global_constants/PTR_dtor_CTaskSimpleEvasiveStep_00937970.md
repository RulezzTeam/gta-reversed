# Global `PTR_~CTaskSimpleEvasiveStep_00937970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x937970` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `d8 b4 71 00 00 00 00 00`

**Decoded Value:** `0071b4d8`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleEvasiveStep_00937970
// Address:  0x937970
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): d8 b4 71 00 00 00 00 00
// Decoded value:   0071b4d8

pointer PTR_~CTaskSimpleEvasiveStep_00937970 = 0071b4d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x71b8c0` | CTaskComplexEvasiveStep::CreateSubTask | CTaskComplexEvasiveStep | DATA | No |
| `0x71b4f8` | CTaskSimpleEvasiveStep::~CTaskSimpleEvasiveStep | CTaskSimpleEvasiveStep | DATA | No |
| `0x71b4a8` | CTaskSimpleEvasiveStep::CTaskSimpleEvasiveStep | CTaskSimpleEvasiveStep | DATA | No |
| `0x71b550` | CTaskSimpleEvasiveStep::~CTaskSimpleEvasiveStep | CTaskSimpleEvasiveStep | DATA | No |
| `0x720550` | CTaskSimpleEvasiveStep::Clone | CTaskSimpleEvasiveStep | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x71b4d8` | CTaskSimpleEvasiveStep::~CTaskSimpleEvasiveStep | — | — | DATA | No |
