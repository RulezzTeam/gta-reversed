# Global `_rxExecCtxGlobal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a7a8` |
| **Type** | `RxExecutionContext` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** p2altmdl.cpp:86

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _rxExecCtxGlobal
// Address:  0x99a7a8
// Type:     RxExecutionContext
// Size:     40 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  p2altmdl.cpp:86


RxExecutionContext _rxExecCtxGlobal;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e938` | — | — | DATA | No |
| `0x377880` | RxPacketCreate | — | READ | No |
| `0x377dc8` | RxPipelineExecute | — | WRITE | No |
| `0x377e14` | RxPipelineExecute | — | WRITE | No |
