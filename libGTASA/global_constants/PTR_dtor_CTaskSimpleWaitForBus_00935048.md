# Global `PTR_~CTaskSimpleWaitForBus_00935048`

| Property | Value |
| -------- | ----- |
| **Address** | `0x935048` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `dc 4b 6f 00 00 00 00 00`

**Decoded Value:** `006f4bdc`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleWaitForBus_00935048
// Address:  0x935048
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): dc 4b 6f 00 00 00 00 00
// Decoded value:   006f4bdc

pointer PTR_~CTaskSimpleWaitForBus_00935048 = 006f4bdc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f4ab8` | CTaskComplexWaitForBus::CreateFirstSubTask | CTaskComplexWaitForBus | DATA | No |
| `0x6f4bcc` | CTaskSimpleWaitForBus::CTaskSimpleWaitForBus | CTaskSimpleWaitForBus | DATA | No |
| `0x6fc1f4` | CTaskSimpleWaitForBus::Clone | CTaskSimpleWaitForBus | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f4bdc` | CTaskSimpleWaitForBus::~CTaskSimpleWaitForBus | — | — | DATA | No |
