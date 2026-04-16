# Global `bUsingAMultiScriptFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff064` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** script.h:1095

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bUsingAMultiScriptFile
// Address:  0xaff064
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1095


uchar bUsingAMultiScriptFile;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951d98` | — | — | DATA | No |
| `0x4f2e0c` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x67eb68` | CTheScripts::Load | CTheScripts | PARAM | No |
| `0x67decc` | CTheScripts::Save | CTheScripts | PARAM | No |
