# Global `UseTextCommands`

| Property | Value |
| -------- | ----- |
| **Address** | `0xafca3e` |
| **Type** | `UInt8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** script.h:1058

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: UseTextCommands
// Address:  0xafca3e
// Type:     UInt8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1058


uchar UseTextCommands;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ef00` | — | — | DATA | No |
| `0x4f3b70` | CTheScripts::Process | CTheScripts | READ | No |
| `0x4f3cb4` | CTheScripts::Process | CTheScripts | READ | No |
| `0x4f3ccc` | CTheScripts::Process | CTheScripts | WRITE | No |
| `0x4f3254` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x51a8f8` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | WRITE | No |
