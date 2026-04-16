# Global `m_numChunksLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986b4c` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** loadingscreen.h:129

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: m_numChunksLoaded
// Address:  0x986b4c
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  loadingscreen.h:129

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

int m_numChunksLoaded = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bbb8` | — | — | DATA | No |
| `0x620328` | CLoadingScreen::NewChunkLoaded | CLoadingScreen | READ | No |
| `0x620350` | CLoadingScreen::NewChunkLoaded | CLoadingScreen | WRITE | No |
| `0x620844` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | WRITE | No |
