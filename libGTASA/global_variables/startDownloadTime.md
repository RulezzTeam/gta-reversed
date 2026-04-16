# Global `startDownloadTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be754` |
| **Type** | `uint` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** MobileMenu.cpp:50

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: startDownloadTime
// Address:  0x9be754
// Type:     uint
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MobileMenu.cpp:50


uint startDownloadTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d590` | — | — | DATA | No |
| `0x466ef4` | DownloadScreen::RetryDownload | DownloadScreen | WRITE | No |
