# Global `bBlurSet`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb954` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Camera.cpp:12854

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bBlurSet
// Address:  0xcbb954
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:12854


bool bBlurSet;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5bbac8` | CCamera::Process | CCamera | WRITE | No |
| `0x5bbab8` | CCamera::Process | CCamera | READ | No |
