# Global `InitialHeadPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb868` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Camera.cpp:5017

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: InitialHeadPos
// Address:  0xcbb868
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:5017


CVector InitialHeadPos;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5aaaec` | CCam::Process_1rstPersonPedOnPC | CCam | WRITE | No |
| `0x5aab90` | CCam::Process_1rstPersonPedOnPC | CCam | READ | No |
