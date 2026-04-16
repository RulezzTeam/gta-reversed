# Global `NumGarages`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa85560` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** garages.h:300

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumGarages
// Address:  0xa85560
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  garages.h:300


dword NumGarages;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ce20` | — | — | DATA | No |
| `0x4d3e34` | CGarages::Init | CGarages | WRITE | No |
| `0x4d3f84` | CGarages::Init_AfterRestart | CGarages | READ | No |
| `0x4d401c` | CGarages::Init_AfterRestart | CGarages | READ | No |
| `0x4d3f3c` | CGarages::Shutdown | CGarages | WRITE | No |
| `0x4da868` | CGarages::StoreCarInNearestImpoundingGarage | CGarages | READ | No |
| `0x4dabd0` | CGarages::AllRespraysCloseOrOpen | CGarages | READ | No |
| `0x4da738` | CGarages::FindGarageForObject | CGarages | READ | No |
| `0x4d736c` | CGarages::FindGarageIndex | CGarages | READ | No |
| `0x4d6e8c` | CGarages::AddOne | CGarages | READ | No |
| `0x4d6f48` | CGarages::AddOne | CGarages | READ | No |
| `0x4d6f64` | CGarages::AddOne | CGarages | WRITE | No |
| `0x67d224` | CGarages::Load | CGarages | PARAM | No |
| `0x67d3f0` | CGarages::Load | CGarages | READ | No |
| `0x67d480` | CGarages::Load | CGarages | READ | No |
| `0x67ce7c` | CGarages::Save | CGarages | READ | No |
| `0x67d100` | CGarages::Save | CGarages | READ | No |
| `0x67d1a8` | CGarages::Save | CGarages | READ | No |
