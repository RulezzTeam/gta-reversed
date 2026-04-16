# Global `sizeDownloadedMB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be774` |
| **Type** | `uint` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** MobileMenu.cpp:292

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: sizeDownloadedMB
// Address:  0x9be774
// Type:     uint
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MobileMenu.cpp:292


uint sizeDownloadedMB;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94daa0` | — | — | DATA | No |
| `0x452c80` | DownloadThread | — | WRITE | No |
| `0x452d00` | DownloadThread | — | WRITE | No |
| `0x452d80` | DownloadThread | — | READ | No |
