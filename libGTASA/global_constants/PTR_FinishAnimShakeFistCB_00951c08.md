# Global `PTR_FinishAnimShakeFistCB_00951c08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951c08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 de 75 00 00 00 00 00`

**Decoded Value:** `0075dea4`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimShakeFistCB_00951c08
// Address:  0x951c08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 de 75 00 00 00 00 00
// Decoded value:   0075dea4

pointer PTR_FinishAnimShakeFistCB_00951c08 = 0075dea4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x75de28` | CTaskSimpleShakeFist::ProcessPed | CTaskSimpleShakeFist | READ | No |
| `0x75de94` | CTaskSimpleShakeFist::StartAnim | CTaskSimpleShakeFist | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x75dea4` | CTaskSimpleShakeFist::FinishAnimShakeFistCB | — | — | DATA | No |
