# Global `vecHeadCamOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb85c` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Camera.cpp:4994

**Plate Comment:** vecHeadCamOffset

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: vecHeadCamOffset
// Address:  0xcbb85c
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:4994


CVector vecHeadCamOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5aa9fc` | CCam::Process_1rstPersonPedOnPC | CCam | READ | No |
| `0x334b38` | _GLOBAL__sub_I_Camera.cpp | — | WRITE | No |
