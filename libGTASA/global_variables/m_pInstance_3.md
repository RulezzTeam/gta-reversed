# Global `m_pInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d8ec0` |
| **Type** | `CWidgetHelpText *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** WidgetHelpText.h:82

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pInstance
// Address:  0x9d8ec0
// Type:     CWidgetHelpText *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WidgetHelpText.h:82


CWidgetHelpText * m_pInstance;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94efb8` | — | — | DATA | No |
| `0x477e54` | CWidgetHelpText::ConditionSatisfied | CWidgetHelpText | READ | No |
| `0x4768ec` | CWidgetHelpText::~CWidgetHelpText | CWidgetHelpText | WRITE | No |
| `0x4768bc` | CWidgetHelpText::~CWidgetHelpText | CWidgetHelpText | WRITE | No |
| `0x476854` | CWidgetHelpText::CWidgetHelpText | CWidgetHelpText | WRITE | No |
