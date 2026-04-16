# Global `bEnableCraneRaise`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff3b4` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** script.h:1107

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bEnableCraneRaise
// Address:  0xaff3b4
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1107


uchar bEnableCraneRaise;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a5c0` | — | — | DATA | No |
| `0x4f2f50` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4f0050` | FUN_004f0008 | — | WRITE | No |
| `0x5f8128` | CRope::Update | CRope | READ | No |
| `0x5f8178` | CRope::Update | CRope | READ | No |
| `0x504cec` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | WRITE | No |
