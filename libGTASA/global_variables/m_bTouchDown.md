# Global `m_bTouchDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d2ea1` |
| **Type** | `bool[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TouchInterface.h:497

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bTouchDown
// Address:  0x9d2ea1
// Type:     bool[4]
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TouchInterface.h:497


bool[4] m_bTouchDown;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9506d0` | — | — | DATA | No |
| `0x46fa28` | CTouchInterface::GetNumTouches | CTouchInterface | READ | No |
| `0x46fa5c` | CTouchInterface::GetNumTouches | CTouchInterface | READ | No |
| `0x46f4e8` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f614` | CTouchInterface::Clear | CTouchInterface | WRITE | No |
| `0x46f668` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f7a4` | CTouchInterface::Clear | CTouchInterface | WRITE | No |
| `0x46f7f4` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f8c4` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f8f8` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f820` | CTouchInterface::Clear | CTouchInterface | READ | No |
