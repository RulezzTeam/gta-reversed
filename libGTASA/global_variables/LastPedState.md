# Global `LastPedState`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb8f8` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:8964

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LastPedState
// Address:  0xcbb8f8
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:8964


int LastPedState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b4e48` | CCamera::CamControl | CCamera | READ | No |
| `0x5b4e58` | CCamera::CamControl | CCamera | WRITE | No |
| `0x5b4eac` | CCamera::CamControl | CCamera | WRITE | No |
| `0x5b4f10` | CCamera::CamControl | CCamera | WRITE | No |
| `0x5b4eb4` | CCamera::CamControl | CCamera | WRITE | No |
