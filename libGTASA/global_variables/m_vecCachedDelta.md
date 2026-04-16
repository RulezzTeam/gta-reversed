# Global `m_vecCachedDelta`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d2ec8` |
| **Type** | `CVector2D[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** TouchInterface.h:499

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_vecCachedDelta
// Address:  0x9d2ec8
// Type:     CVector2D[4]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TouchInterface.h:499


CVector2D[4] m_vecCachedDelta;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950328` | — | — | DATA | No |
| `0x332bb4` | _GLOBAL__sub_I_TouchInterface.cpp | — | WRITE | No |
| `0x471868` | CTouchInterface::GetTouchDelta | CTouchInterface | DATA | No |
| `0x46f488` | CTouchInterface::Clear | CTouchInterface | WRITE | No |
