# Global `PTR_IsDownloadBack_0094d798`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d798` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c e8 9b 00 00 00 00 00`

**Decoded Value:** `009be85c`

### C-like Declaration

```c
// Global Variable: PTR_IsDownloadBack_0094d798
// Address:  0x94d798
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c e8 9b 00 00 00 00 00
// Decoded value:   009be85c

pointer PTR_IsDownloadBack_0094d798 = 009be85c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x453b30` | MenuScreen::DrawBack | MenuScreen | READ | No |
| `0x466c48` | DownloadScreen::Render | DownloadScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be85c` | — | — | — | DATA | No |
