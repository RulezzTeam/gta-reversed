# Global `PTR_LastTimeFireTruckCreated_0094a4e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a4e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 68 a7 00 00 00 00 00`

**Decoded Value:** `00a76840`

### C-like Declaration

```c
// Global Variable: PTR_LastTimeFireTruckCreated_0094a4e0
// Address:  0x94a4e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 68 a7 00 00 00 00 00
// Decoded value:   00a76840

pointer PTR_LastTimeFireTruckCreated_0094a4e0 = 00a76840;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4aab78` | CCarCtrl::Init | CCarCtrl | READ | No |
| `0x4adc90` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76840` | — | — | — | DATA | No |
