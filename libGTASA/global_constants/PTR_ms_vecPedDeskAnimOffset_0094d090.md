# Global `PTR_ms_vecPedDeskAnimOffset_0094d090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d090` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `54 ec d9 00 00 00 00 00`

**Decoded Value:** `00d9ec54`

### C-like Declaration

```c
// Global Variable: PTR_ms_vecPedDeskAnimOffset_0094d090
// Address:  0x94d090
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 54 ec d9 00 00 00 00 00
// Decoded value:   00d9ec54

pointer PTR_ms_vecPedDeskAnimOffset_0094d090 = 00d9ec54;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x743240` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | READ | No |
| `0x743254` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | READ | No |
| `0x719a34` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9ec54` | — | — | — | DATA | No |
