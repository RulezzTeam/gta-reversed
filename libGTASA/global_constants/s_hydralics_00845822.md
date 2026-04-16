# Global `s_hydralics_00845822`

| Property | Value |
| -------- | ----- |
| **Address** | `0x845822` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `68 79 64 72 61 6c 69 63 73 00`

**Decoded Value:** `hydralics`

### C-like Declaration

```c
// Global Variable: s_hydralics_00845822
// Address:  0x845822
// Type:     TerminatedCString
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 68 79 64 72 61 6c 69 63 73 00
// Decoded value:   hydralics

const char* s_hydralics_00845822 = "hydralics";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x92ee18` | — | — | DATA | No |
| `0x653634` | MatchAllModelStrings | — | PARAM | No |
| `0x55ae60` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | PARAM | No |
| `0x65857c` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | PARAM | No |
| `0x658584` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | PARAM | No |
