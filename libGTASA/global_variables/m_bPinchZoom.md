# Global `m_bPinchZoom`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d2ea0` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** TouchInterface.h:494

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bPinchZoom
// Address:  0x9d2ea0
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TouchInterface.h:494


bool m_bPinchZoom;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f4c8` | — | — | DATA | No |
| `0x46f84c` | CTouchInterface::Clear | CTouchInterface | WRITE | No |
| `0x46f918` | CTouchInterface::Clear | CTouchInterface | READ | No |
