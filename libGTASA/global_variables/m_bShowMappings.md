# Global `m_bShowMappings`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76972` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** cheat.h:199

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bShowMappings
// Address:  0xa76972
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  cheat.h:199


bool m_bShowMappings;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b460` | — | — | DATA | No |
| `0x474170` | CWidgetButtonAnimated::Draw | CWidgetButtonAnimated | READ | No |
| `0x4737f8` | CWidgetButton::Draw | CWidgetButton | READ | No |
| `0x4c1aa0` | CCheat::ShowMappingsCheat | CCheat | READ | No |
| `0x4c1aa8` | CCheat::ShowMappingsCheat | CCheat | WRITE | No |
| `0x450860` | CHIDKeyboard::InternalReplaces | CHIDKeyboard | READ | No |
| `0x447570` | CHIDJoystick::InternalReplaces | CHIDJoystick | READ | No |
