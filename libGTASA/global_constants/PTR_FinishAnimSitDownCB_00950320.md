# Global `PTR_FinishAnimSitDownCB_00950320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950320` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 19 6f 00 00 00 00 00`

**Decoded Value:** `006f19bc`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimSitDownCB_00950320
// Address:  0x950320
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 19 6f 00 00 00 00 00
// Decoded value:   006f19bc

pointer PTR_FinishAnimSitDownCB_00950320 = 006f19bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f194c` | CTaskSimpleSitDown::ProcessPed | CTaskSimpleSitDown | READ | No |
| `0x6f19a4` | CTaskSimpleSitDown::StartAnim | CTaskSimpleSitDown | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f19bc` | CTaskSimpleSitDown::FinishAnimSitDownCB | — | — | DATA | No |
