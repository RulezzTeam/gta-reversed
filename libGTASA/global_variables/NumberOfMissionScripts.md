# Global `NumberOfMissionScripts`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff390` |
| **Type** | `Int16` |
| **Section** | `.bss` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** script.h:1124

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumberOfMissionScripts
// Address:  0xaff390
// Type:     Int16
// Base type: sword
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1124


sword NumberOfMissionScripts;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bf48` | — | — | DATA | No |
| `0x4f2e50` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x51a578` | CTheScripts::ReadMultiScriptFileOffsetsFromScript | CTheScripts | WRITE | No |
| `0x67df58` | CTheScripts::Save | CTheScripts | READ | No |
