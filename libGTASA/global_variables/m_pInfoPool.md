# Global `m_pInfoPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc8d810` |
| **Type** | `CPool<CVehicleModelInfo::CVehicleStructure,_CVehicleModelInfo::CVehicleStructure> *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** VehicleModelInfo.h:300

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pInfoPool
// Address:  0xc8d810
// Type:     CPool<CVehicleModelInfo::CVehicleStructure,_CVehicleModelInfo::CVehicleStructure> *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VehicleModelInfo.h:300


CPool<CVehicleModelInfo::CVehicleStructure,_CVehicleModelInfo::CVehicleStructure> * m_pInfoPool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d828` | — | — | DATA | No |
| `0x653d6c` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | WRITE | No |
| `0x55f290` | CVehicleModelInfo::DeleteRwObject | CVehicleModelInfo | READ | No |
| `0x55e0ac` | CVehicleModelInfo::SetClump | CVehicleModelInfo | READ | No |
