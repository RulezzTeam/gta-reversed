# Global `PTR_ms_compsToUse_0094beb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94beb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 fb 95 00 00 00 00 00`

**Decoded Value:** `0095fba0`

### C-like Declaration

```c
// Global Variable: PTR_ms_compsToUse_0094beb8
// Address:  0x94beb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 fb 95 00 00 00 00 00
// Decoded value:   0095fba0

pointer PTR_ms_compsToUse_0094beb8 = 0095fba0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d9cfc` | CStoredCar::RestoreCar | CStoredCar | READ | No |
| `0x55eef4` | CVehicleModelInfo::ChooseComponent | CVehicleModelInfo | READ | No |
| `0x55f014` | CVehicleModelInfo::ChooseSecondComponent | CVehicleModelInfo | READ | No |
| `0x51dddc` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95fba0` | — | — | — | DATA | No |
