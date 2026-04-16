# Global `PTR_~MenuScreen_00925a40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x925a40` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `d0 38 45 00 00 00 00 00`

**Decoded Value:** `004538d0`

### C-like Declaration

```c
// Global Variable: PTR_~MenuScreen_00925a40
// Address:  0x925a40
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): d0 38 45 00 00 00 00 00
// Decoded value:   004538d0

undefined * PTR_~MenuScreen_00925a40 = 004538d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4538a4` | MenuScreen::MenuScreen | MenuScreen | DATA | No |
| `0x4538f0` | MenuScreen::~MenuScreen | MenuScreen | DATA | No |
| `0x45b164` | CharSelectScreen::CharSelectScreen | CharSelectScreen | DATA | No |
| `0x459ac8` | FlowScreen::~FlowScreen | FlowScreen | DATA | No |
| `0x457e74` | FlowScreen::FlowScreen | FlowScreen | DATA | No |
| `0x466bf0` | SelectScreen::~SelectScreen | SelectScreen | DATA | No |
| `0x464ab0` | StatsScreen::StatsScreen | StatsScreen | DATA | No |
| `0x45c54c` | KeyboardControlsScreen::KeyboardControlsScreen | KeyboardControlsScreen | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4538d0` | MenuScreen::~MenuScreen | — | — | DATA | No |
