# Global `ms_fOldTimeStep`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc588` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Timer.h:56

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_fOldTimeStep
// Address:  0xcdc588
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Timer.h:56


float ms_fOldTimeStep;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b858` | — | — | DATA | No |
| `0x51924c` | CRunningScript::CarInAreaCheckCommand | CRunningScript | READ | No |
| `0x517b74` | CTheScripts::IsVehicleStopped | CTheScripts | READ | No |
| `0x5178a0` | CRunningScript::LocateCarCommand | CRunningScript | READ | No |
| `0x6043b4` | CTimer::Initialise | CTimer | WRITE | No |
| `0x604690` | CTimer::Update | CTimer | WRITE | No |
| `0x604798` | CTimer::UpdateVariables | CTimer | WRITE | No |
