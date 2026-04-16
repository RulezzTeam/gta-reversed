# Global `ms_compsUsed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc8daa8` |
| **Type** | `int8[2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** VehicleModelInfo.h:580

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_compsUsed
// Address:  0xc8daa8
// Type:     int8[2]
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VehicleModelInfo.h:580


int8[2] ms_compsUsed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c318` | — | — | DATA | No |
| `0x55ede4` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | WRITE | No |
| `0x55ee9c` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | WRITE | No |
| `0x7a66b8` | CVehicle::SetModelIndex | CVehicle | READ | No |
