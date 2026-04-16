# Global `m_nChunksToLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986b50` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** loadingscreen.h:130

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `8c 00 00 00`

**Decoded Value:** `0x8c`

### C-like Declaration

```c
// Global Variable: m_nChunksToLoad
// Address:  0x986b50
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  loadingscreen.h:130

// Raw bytes (hex): 8c 00 00 00
// Decoded value:   0x8c

int m_nChunksToLoad = 0x8c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b6b8` | — | — | DATA | No |
| `0x620340` | CLoadingScreen::NewChunkLoaded | CLoadingScreen | READ | No |
| `0x620788` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | WRITE | No |
| `0x620848` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | WRITE | No |
| `0x62072c` | CLoadingScreen::SetChunksToLoad | CLoadingScreen | WRITE | No |
