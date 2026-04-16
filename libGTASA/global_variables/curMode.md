# Global `curMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a1a4` |
| **Type** | `RQCullMode` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** RQES2State.cpp:112

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: curMode
// Address:  0x99a1a4
// Type:     RQCullMode
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2State.cpp:112


RQCullMode curMode;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951cc0` | — | — | DATA | No |
| `0x364f30` | es2SetCull | — | WRITE | No |
| `0x364f8c` | RQ_Command_rqDisableCull | — | READ | No |
