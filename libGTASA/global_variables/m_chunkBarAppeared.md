# Global `m_chunkBarAppeared`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986b54` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** loadingscreen.h:131

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: m_chunkBarAppeared
// Address:  0x986b54
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  loadingscreen.h:131

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

int m_chunkBarAppeared = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951320` | — | — | DATA | No |
| `0x620348` | CLoadingScreen::NewChunkLoaded | CLoadingScreen | WRITE | No |
