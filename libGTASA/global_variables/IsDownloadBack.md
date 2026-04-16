# Global `IsDownloadBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be85c` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** MobileMenu.cpp:1001

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: IsDownloadBack
// Address:  0x9be85c
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MobileMenu.cpp:1001


bool IsDownloadBack;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d798` | — | — | DATA | No |
| `0x453b34` | MenuScreen::DrawBack | MenuScreen | READ | No |
| `0x466c54` | DownloadScreen::Render | DownloadScreen | WRITE | No |
| `0x466c70` | DownloadScreen::Render | DownloadScreen | WRITE | No |
