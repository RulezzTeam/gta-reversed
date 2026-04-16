# Global `nInitialZoom`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb908` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:9174

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: nInitialZoom
// Address:  0xcbb908
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:9174


int nInitialZoom;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b748c` | CCamera::CamControl | CCamera | WRITE | No |
| `0x5b74f0` | CCamera::CamControl | CCamera | WRITE | No |
| `0x5b7e40` | CCamera::CamControl | CCamera | READ | No |
