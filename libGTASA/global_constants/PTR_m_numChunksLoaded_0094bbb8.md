# Global `PTR_m_numChunksLoaded_0094bbb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bbb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 6b 98 00 00 00 00 00`

**Decoded Value:** `00986b4c`

### C-like Declaration

```c
// Global Variable: PTR_m_numChunksLoaded_0094bbb8
// Address:  0x94bbb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 6b 98 00 00 00 00 00
// Decoded value:   00986b4c

pointer PTR_m_numChunksLoaded_0094bbb8 = 00986b4c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x620318` | CLoadingScreen::NewChunkLoaded | CLoadingScreen | READ | No |
| `0x620834` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986b4c` | — | — | — | DATA | No |
