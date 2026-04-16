# Global `bEnableCraneLower`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff3b5` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** script.h:1108

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bEnableCraneLower
// Address:  0xaff3b5
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1108


uchar bEnableCraneLower;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c1d8` | — | — | DATA | No |
| `0x4f2f5c` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4f005c` | FUN_004f0008 | — | WRITE | No |
| `0x5f8140` | CRope::Update | CRope | READ | No |
| `0x5f8294` | CRope::Update | CRope | READ | No |
| `0x504d00` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | WRITE | No |
