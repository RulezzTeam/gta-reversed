# Global `PoliceRestartWhenToUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a564` |
| **Type** | `Int32[10]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** restart.h:29

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PoliceRestartWhenToUse
// Address:  0xa9a564
// Type:     Int32[10]
// Size:     40 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  restart.h:29


Int32[10] PoliceRestartWhenToUse;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dc98` | — | — | DATA | No |
| `0x67fa24` | CRestart::Load | CRestart | PARAM | No |
| `0x67f764` | CRestart::Save | CRestart | READ | No |
| `0x4ed1fc` | CRestart::FindClosestPoliceRestartPoint | CRestart | DATA | No |
| `0x4ece70` | CRestart::AddPoliceRestartPoint | CRestart | DATA | No |
