# Global `m_pChainHead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d8e98` |
| **Type** | `CWidgetButtonAnimated *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** WidgetButtonAnimated.h:17

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pChainHead
// Address:  0x9d8e98
// Type:     CWidgetButtonAnimated *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WidgetButtonAnimated.h:17


CWidgetButtonAnimated * m_pChainHead;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d118` | — | — | DATA | No |
| `0x473c64` | CWidgetButtonAnimated::CWidgetButtonAnimated | CWidgetButtonAnimated | WRITE | No |
| `0x473d34` | CWidgetButtonAnimated::~CWidgetButtonAnimated | CWidgetButtonAnimated | WRITE | No |
| `0x473dbc` | CWidgetButtonAnimated::~CWidgetButtonAnimated | CWidgetButtonAnimated | WRITE | No |
| `0x4741e8` | CWidgetButtonAnimated::AnyObjectEnabled | CWidgetButtonAnimated | READ | No |
