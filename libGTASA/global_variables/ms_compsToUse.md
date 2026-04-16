# Global `ms_compsToUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95fba0` |
| **Type** | `int8[2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** VehicleModelInfo.h:581

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `fe fe`

### C-like Declaration

```c
// Global Variable: ms_compsToUse
// Address:  0x95fba0
// Type:     int8[2]
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  VehicleModelInfo.h:581

// Raw bytes (hex): fe fe

int8[2] ms_compsToUse = 0xfefe;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94beb8` | — | — | DATA | No |
| `0x4d9d00` | CStoredCar::RestoreCar | CStoredCar | WRITE | No |
| `0x55eefc` | CVehicleModelInfo::ChooseComponent | CVehicleModelInfo | READ | No |
| `0x55ef68` | CVehicleModelInfo::ChooseComponent | CVehicleModelInfo | WRITE | No |
| `0x51dde0` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | WRITE | No |
