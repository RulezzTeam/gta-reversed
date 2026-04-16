# Global `ScriptsArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9ae28` |
| **Type** | `CRunningScript[96]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 29184 bytes |

## Comments

**EOL Comment:** script.h:1006

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ScriptsArray
// Address:  0xa9ae28
// Type:     CRunningScript[96]
// Size:     29184 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1006


CRunningScript[96] ScriptsArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950cc0` | — | — | DATA | No |
| `0x4f2b8c` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4f2ba8` | CTheScripts::Init | CTheScripts | DATA | No |
| `0x4f2b94` | CTheScripts::Init | CTheScripts | DATA | No |
