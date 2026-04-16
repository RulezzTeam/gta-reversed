# Global `m_Wants_To_Draw_Hud`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20d8c` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** hud.h:157

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_Wants_To_Draw_Hud
// Address:  0xd20d8c
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:157


bool m_Wants_To_Draw_Hud;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c630` | — | — | DATA | No |
| `0x61bf5c` | CHud::ReInitialise | CHud | WRITE | No |
| `0x4dae48` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | READ | No |
| `0x5aa894` | CCam::Process_Editor | CCam | READ | No |
| `0x4e5bac` | CPickup::Update | CPickup | WRITE | No |
