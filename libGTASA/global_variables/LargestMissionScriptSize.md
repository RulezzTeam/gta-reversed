# Global `LargestMissionScriptSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff38c` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** script.h:1123

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LargestMissionScriptSize
// Address:  0xaff38c
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1123


dword LargestMissionScriptSize;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b0b0` | — | — | DATA | No |
| `0x4f2e4c` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x51a554` | CTheScripts::ReadMultiScriptFileOffsetsFromScript | CTheScripts | WRITE | No |
| `0x67df2c` | CTheScripts::Save | CTheScripts | READ | No |
