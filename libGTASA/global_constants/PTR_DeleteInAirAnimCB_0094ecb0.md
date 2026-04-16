# Global `PTR_DeleteInAirAnimCB_0094ecb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ecb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 5c 74 00 00 00 00 00`

**Decoded Value:** `00745c00`

### C-like Declaration

```c
// Global Variable: PTR_DeleteInAirAnimCB_0094ecb0
// Address:  0x94ecb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 5c 74 00 00 00 00 00
// Decoded value:   00745c00

pointer PTR_DeleteInAirAnimCB_0094ecb0 = 00745c00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x745a84` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | READ | No |
| `0x7457b4` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | READ | No |
| `0x745b70` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x745c00` | CTaskSimpleInAir::DeleteInAirAnimCB | — | — | DATA | No |
