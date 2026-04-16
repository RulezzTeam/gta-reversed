# Global `SlowPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbb34` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Camera.cpp:17806

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SlowPos
// Address:  0xcbbb34
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:17806


CVector SlowPos;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ac98c` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |
| `0x5ac974` | CCam::Process_DW_HeliChaseCam | CCam | WRITE | No |
