# Global `ms_nCurrentTextLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc0fa8` |
| **Type** | `int16` |
| **Section** | `.bss` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** debug.h:104

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_nCurrentTextLine
// Address:  0xcc0fa8
// Type:     int16
// Base type: sword
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  debug.h:104


sword ms_nCurrentTextLine;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b768` | — | — | DATA | No |
| `0x5ca098` | CDebug::DebugInitTextBuffer | CDebug | WRITE | No |
