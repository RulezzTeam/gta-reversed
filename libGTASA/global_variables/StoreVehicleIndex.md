# Global `StoreVehicleIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff060` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** script.h:1093

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: StoreVehicleIndex
// Address:  0xaff060
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1093


sdword StoreVehicleIndex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ca70` | — | — | DATA | No |
| `0x4f2db0` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4f02b0` | FUN_004f0008 | — | WRITE | No |
| `0x4f6d68` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x4f6df4` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x4f6e94` | CRunningScript::ProcessCommands200To299 | CRunningScript | WRITE | No |
| `0x4f7228` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x4f71d4` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
