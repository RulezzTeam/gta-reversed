# Global `COLMISSIONMARKER`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb00274` |
| **Type** | `CRGBA` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** specialfx.h:176

**Plate Comment:** COLMISSIONMARKER

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: COLMISSIONMARKER
// Address:  0xb00274
// Type:     CRGBA
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:176


CRGBA COLMISSIONMARKER;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x333930` | _GLOBAL__sub_I_script4.cpp | — | PARAM | No |
| `0x514858` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x516398` | CTheScripts::DrawScriptSpheres | CTheScripts | READ | No |
