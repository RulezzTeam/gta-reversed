# Global `m_pszWidgetTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d2ee8` |
| **Type** | `char[190][128]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 24320 bytes |

## Comments

**EOL Comment:** TouchInterface.h:490

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pszWidgetTextures
// Address:  0x9d2ee8
// Type:     char[190][128]
// Size:     24320 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TouchInterface.h:490


char[190][128] m_pszWidgetTextures;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f0e0` | — | — | DATA | No |
| `0x46d1a0` | CTouchInterface::CreateAll | CTouchInterface | PARAM | No |
| `0x46c8f8` | CTouchInterface::LoadTouchControls | CTouchInterface | WRITE | No |
