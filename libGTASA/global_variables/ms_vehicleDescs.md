# Global `ms_vehicleDescs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9614c0` |
| **Type** | `VehicleDesc[12]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 96 bytes |

## Comments

**EOL Comment:** VehicleModelInfo.h:559

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `c0 fb 95 00 00 00 00 00 a0 ff 95 00 00 00 00 00 60 02 96 00 00 00 00 00 f0 04 96 00 00 00 00 00 a0 07 96 00 00 00 00 00 80 0a 96 00 00 00 00 00 b0 0b 96 00 00 00 00 00 70 0d 96 00 00 00 00 00 f0 0d 96 00 00 00 00 00 60 0e 96 00 00 00 00 00 30 10 96 00 00 00 00 00 00 12 96 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: ms_vehicleDescs
// Address:  0x9614c0
// Type:     VehicleDesc[12]
// Size:     96 bytes
// Section:  .data
// Initialized: Yes
// Comment:  VehicleModelInfo.h:559

// Raw bytes (hex): c0 fb 95 00 00 00 00 00 a0 ff 95 00 00 00 00 00 60 02 96 00 00 00 00 00 f0 04 96 00 00 00 00 00 a0 07 96 00 00 00 00 00 80 0a 96 00 00 00 00 00 b0 0b 96 00 00 00 00 00 70 0d 96 00 00 00 00 00 f0 0d 96 00 00 00 00 00 60 0e 96 00 00 00 00 00 30 10 96 00 00 00 00 00 00 12 96 00 00 00 00 00

VehicleDesc[12] ms_vehicleDescs = 0xc0fb950000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c208` | — | — | DATA | No |
| `0x55e1bc` | CVehicleModelInfo::SetClump | CVehicleModelInfo | DATA | No |
| `0x55e3e8` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | DATA | No |
| `0x55e45c` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | DATA | No |
| `0x55e4a4` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | DATA | No |
| `0x55e620` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | DATA | No |
| `0x55e6b8` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | DATA | No |
| `0x55e960` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | DATA | No |
| `0x55e744` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | DATA | No |
| `0x55e760` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | DATA | No |
| `0x55e7c8` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | DATA | No |
| `0x55e7e8` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | DATA | No |
| `0x55e804` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | DATA | No |
| `0x55e858` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | DATA | No |
| `0x55e680` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | DATA | No |
| `0x55e5c8` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | DATA | No |
| `0x55e508` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95fbc0` | — | — | — | DATA | No |
