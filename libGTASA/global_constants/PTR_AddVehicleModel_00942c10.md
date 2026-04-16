# Global `PTR_AddVehicleModel_00942c10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942c10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc cb 55 00 00 00 00 00`

**Decoded Value:** `0055cbbc`

### C-like Declaration

```c
// Global Variable: PTR_AddVehicleModel_00942c10
// Address:  0x942c10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc cb 55 00 00 00 00 00
// Decoded value:   0055cbbc

pointer PTR_AddVehicleModel_00942c10 = 0055cbbc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3236c4` | CModelInfo::AddVehicleModel | CModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55cbbc` | CModelInfo::AddVehicleModel | — | — | DATA | No |
