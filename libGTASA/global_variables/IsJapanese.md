# Global `IsJapanese`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdcc5e8` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** font.cpp:111

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: IsJapanese
// Address:  0xdcc5e8
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  font.cpp:111


bool IsJapanese;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951bf0` | — | — | DATA | No |
| `0x7cecdc` | CFont::GetNextSpace | CFont | WRITE | No |
| `0x7cedb4` | CFont::GetNextSpace | CFont | WRITE | No |
| `0x7ce220` | CFont::ProcessCurrentString | CFont | WRITE | No |
| `0x7ce5c4` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce580` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce7e8` | CFont::GetStringWidth | CFont | WRITE | No |
| `0x7ce878` | CFont::GetStringWidth | CFont | WRITE | No |
| `0x7ccaa8` | CFont::PrintChar | CFont | READ | No |
