# Global `m_WidgetPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d2600` |
| **Type** | `WidgetPosition[138]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2208 bytes |

## Comments

**EOL Comment:** TouchInterface.h:491

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_WidgetPosition
// Address:  0x9d2600
// Type:     WidgetPosition[138]
// Size:     2208 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TouchInterface.h:491


WidgetPosition[138] m_WidgetPosition;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a6a8` | — | — | DATA | No |
| `0x3329f8` | _GLOBAL__sub_I_TouchInterface.cpp | — | WRITE | No |
| `0x471838` | CTouchInterface::GetWidgetPosition | CTouchInterface | DATA | No |
| `0x46f354` | CTouchInterface::RepositionAdjustableWidgets | CTouchInterface | DATA | No |
| `0x46d1a4` | CTouchInterface::CreateAll | CTouchInterface | PARAM | No |
| `0x46d35c` | CTouchInterface::CreateAll | CTouchInterface | PARAM | No |
| `0x46dc18` | CTouchInterface::CreateAll | CTouchInterface | PARAM | No |
| `0x46c6e4` | CTouchInterface::LoadFromFile | CTouchInterface | WRITE | No |
