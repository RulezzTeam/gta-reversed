# Global `isDirty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d2008` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Telemetry.cpp:317

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: isDirty
// Address:  0x9d2008
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Telemetry.cpp:317


bool isDirty;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d950` | — | — | DATA | No |
| `0x46bc2c` | AddMenuStat | — | WRITE | No |
| `0x46bfdc` | SaveTelemetry | — | WRITE | No |
