# Global `fClicks`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb928` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:9568

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fClicks
// Address:  0xcbb928
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:9568


float fClicks;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b7c80` | CCamera::CamControl | CCamera | READ | No |
| `0x5b7c90` | CCamera::CamControl | CCamera | WRITE | No |
| `0x5b7cb0` | CCamera::CamControl | CCamera | WRITE | No |
| `0x5b7ccc` | CCamera::CamControl | CCamera | READ | No |
| `0x5b7cdc` | CCamera::CamControl | CCamera | WRITE | No |
| `0x5b7d00` | CCamera::CamControl | CCamera | WRITE | No |
