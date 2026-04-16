# Global `ms_lightsOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc8db40` |
| **Type** | `bool[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** VehicleModelInfo.h:582

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_lightsOn
// Address:  0xc8db40
// Type:     bool[4]
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VehicleModelInfo.h:582


bool[4] ms_lightsOn;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ba08` | — | — | DATA | No |
| `0x560b1c` | CVehicleModelInfo::SetupLightFlags | CVehicleModelInfo | WRITE | No |
| `0x560248` | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | READ | No |
