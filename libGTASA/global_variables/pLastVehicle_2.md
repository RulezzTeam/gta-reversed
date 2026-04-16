# Global `pLastVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd6b60` |
| **Type** | `CVehicle *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Stats.cpp:2313

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pLastVehicle
// Address:  0xcd6b60
// Type:     CVehicle *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.cpp:2313


CVehicle * pLastVehicle;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fe660` | CStats::UpdateSexAppealStat | CStats | WRITE | No |
| `0x5fe65c` | CStats::UpdateSexAppealStat | CStats | PARAM | No |
| `0x5fe66c` | CStats::UpdateSexAppealStat | CStats | READ | No |
| `0x5fe6bc` | CStats::UpdateSexAppealStat | CStats | READ | No |
