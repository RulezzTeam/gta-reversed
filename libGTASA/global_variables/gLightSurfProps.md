# Global `gLightSurfProps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95fba4` |
| **Type** | `RwSurfaceProperties` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** VehicleModelInfo.cpp:104

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 a0 40 00 00 00 00 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: gLightSurfProps
// Address:  0x95fba4
// Type:     RwSurfaceProperties
// Size:     12 bytes
// Section:  .data
// Initialized: Yes
// Comment:  VehicleModelInfo.cpp:104

// Raw bytes (hex): 00 00 a0 40 00 00 00 00 00 00 80 3f

RwSurfaceProperties gLightSurfProps = 0x0000a04000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950d60` | — | — | DATA | No |
| `0x5602e0` | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | READ | No |
