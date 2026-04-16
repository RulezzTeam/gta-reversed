# Global `HospitalRestartWhenToUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a49c` |
| **Type** | `Int32[10]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** restart.h:25

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: HospitalRestartWhenToUse
// Address:  0xa9a49c
// Type:     Int32[10]
// Size:     40 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  restart.h:25


Int32[10] HospitalRestartWhenToUse;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94da58` | — | — | DATA | No |
| `0x67f9a8` | CRestart::Load | CRestart | PARAM | No |
| `0x67f67c` | CRestart::Save | CRestart | READ | No |
| `0x4ece18` | CRestart::AddHospitalRestartPoint | CRestart | DATA | No |
| `0x4ecfd8` | CRestart::FindClosestHospitalRestartPoint | CRestart | DATA | No |
