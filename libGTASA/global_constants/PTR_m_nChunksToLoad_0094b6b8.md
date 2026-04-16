# Global `PTR_m_nChunksToLoad_0094b6b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b6b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 6b 98 00 00 00 00 00`

**Decoded Value:** `00986b50`

### C-like Declaration

```c
// Global Variable: PTR_m_nChunksToLoad_0094b6b8
// Address:  0x94b6b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 6b 98 00 00 00 00 00
// Decoded value:   00986b50

pointer PTR_m_nChunksToLoad_0094b6b8 = 00986b50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x620334` | CLoadingScreen::NewChunkLoaded | CLoadingScreen | READ | No |
| `0x62077c` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | READ | No |
| `0x620838` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | READ | No |
| `0x62071c` | CLoadingScreen::SetChunksToLoad | CLoadingScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986b50` | — | — | — | DATA | No |
