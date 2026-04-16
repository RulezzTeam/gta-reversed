# Global `bHasDisplayedPlayerQuitEnterCarHelpText`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8dcec` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** PlayerPed.h:58

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bHasDisplayedPlayerQuitEnterCarHelpText
// Address:  0xd8dcec
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PlayerPed.h:58


bool bHasDisplayedPlayerQuitEnterCarHelpText;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ac90` | — | — | DATA | No |
| `0x67613c` | FUN_00676008 | — | READ | No |
| `0x6764a8` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x6fe84c` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | READ | No |
| `0x6fe858` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | WRITE | No |
