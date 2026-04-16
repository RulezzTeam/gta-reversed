# Global `TimeForNext`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbba14` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:13816

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TimeForNext
// Address:  0xcbba14
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:13816


sdword TimeForNext;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b8300` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | READ | No |
| `0x5b8444` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | WRITE | No |
