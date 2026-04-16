# Global `MainScriptSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff388` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** script.h:1122

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MainScriptSize
// Address:  0xaff388
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1122


dword MainScriptSize;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ae08` | — | — | DATA | No |
| `0x4f2e48` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x51a544` | CTheScripts::ReadMultiScriptFileOffsetsFromScript | CTheScripts | WRITE | No |
| `0x67df00` | CTheScripts::Save | CTheScripts | READ | No |
