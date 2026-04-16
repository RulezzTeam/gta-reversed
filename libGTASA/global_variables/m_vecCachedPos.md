# Global `m_vecCachedPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d2ea8` |
| **Type** | `CVector2D[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** TouchInterface.h:498

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_vecCachedPos
// Address:  0x9d2ea8
// Type:     CVector2D[4]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TouchInterface.h:498


CVector2D[4] m_vecCachedPos;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c868` | — | — | DATA | No |
| `0x332bb0` | _GLOBAL__sub_I_TouchInterface.cpp | — | WRITE | No |
| `0x4711f4` | CTouchInterface::IsDoubleTapped | CTouchInterface | DATA | No |
| `0x46f9d4` | CTouchInterface::GetTouchPosition | CTouchInterface | DATA | No |
| `0x46f3fc` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f46c` | CTouchInterface::Clear | CTouchInterface | WRITE | No |
| `0x46f524` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f5ac` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f680` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f6b0` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f740` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f768` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f938` | CTouchInterface::Clear | CTouchInterface | READ | No |
