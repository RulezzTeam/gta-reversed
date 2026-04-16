# Global `PTR_vtable_00950540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950540` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 89 93 00 00 00 00 00`

**Decoded Value:** `009389c0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950540
// Address:  0x950540
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 89 93 00 00 00 00 00
// Decoded value:   009389c0

pointer PTR_vtable_00950540 = 009389c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7311fc` | CTaskGangHasslePed::Clone | CTaskGangHasslePed | READ | No |
| `0x72d210` | CTaskGangHasslePed::CTaskGangHasslePed | CTaskGangHasslePed | READ | No |
| `0x72d278` | CTaskGangHasslePed::~CTaskGangHasslePed | CTaskGangHasslePed | READ | No |
| `0x72d2d4` | CTaskGangHasslePed::~CTaskGangHasslePed | CTaskGangHasslePed | READ | No |
| `0x72cb18` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9389c0` | — | — | — | DATA | No |
