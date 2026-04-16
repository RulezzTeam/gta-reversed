# Global `s_stereo_008342bd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8342bd` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `73 74 65 72 65 6f 00`

**Decoded Value:** `stereo`

### C-like Declaration

```c
// Global Variable: s_stereo_008342bd
// Address:  0x8342bd
// Type:     TerminatedCString
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 73 74 65 72 65 6f 00
// Decoded value:   stereo

const char* s_stereo_008342bd = "stereo";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x92ee28` | — | — | DATA | No |
| `0x653648` | MatchAllModelStrings | — | PARAM | No |
| `0x55ae78` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | PARAM | No |
| `0x6585a0` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | PARAM | No |
| `0x6585ac` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | PARAM | No |
