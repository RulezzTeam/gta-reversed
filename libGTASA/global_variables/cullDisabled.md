# Global `cullDisabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a1a8` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** RQES2State.cpp:113

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: cullDisabled
// Address:  0x99a1a8
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2State.cpp:113


bool cullDisabled;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cfd0` | — | — | DATA | No |
| `0x364ea8` | es2SetCull | — | READ | No |
| `0x364f6c` | RQ_Command_rqDisableCull | — | READ | No |
| `0x364f88` | RQ_Command_rqDisableCull | — | WRITE | No |
