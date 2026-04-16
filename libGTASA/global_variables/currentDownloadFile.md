# Global `currentDownloadFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95df20` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** MobileMenu.cpp:164

**Plate Comment:** currentDownloadFile

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: currentDownloadFile
// Address:  0x95df20
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  MobileMenu.cpp:164

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

int currentDownloadFile = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x45308c` | ProcessDataDownload | — | READ | No |
| `0x4530e8` | ProcessDataDownload | — | WRITE | No |
| `0x4530f0` | ProcessDataDownload | — | READ | No |
| `0x452d44` | DownloadThread | — | READ | No |
| `0x452d88` | DownloadThread | — | READ | No |
| `0x452dc8` | DownloadThread | — | WRITE | No |
