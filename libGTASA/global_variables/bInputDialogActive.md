# Global `bInputDialogActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be8d8` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** bInputDialogActive

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bInputDialogActive
// Address:  0x9be8d8
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 bInputDialogActive;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x45c138` | SelectScreen::Render | SelectScreen | READ | No |
| `0x461650` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | WRITE | No |
| `0x460a5c` | KeyboardControlsScreen::OnBack | KeyboardControlsScreen | READ | No |
| `0x460a64` | KeyboardControlsScreen::OnBack | KeyboardControlsScreen | WRITE | No |
| `0x460f80` | KeyboardControlsScreen::KeyboardMappingSelection::Render | KeyboardMappingSelection | READ | No |
| `0x4602b4` | KeyboardControlsScreen::Render | KeyboardControlsScreen | READ | No |
| `0x457c58` | OnSelectKey | — | WRITE | No |
| `0x45fd70` | KeyboardControlsScreen::Update | KeyboardControlsScreen | READ | No |
| `0x45fe5c` | KeyboardControlsScreen::Update | KeyboardControlsScreen | READ | No |
| `0x45c5d0` | KeyboardControlsScreen::KeyboardControlsScreen | KeyboardControlsScreen | WRITE | No |
