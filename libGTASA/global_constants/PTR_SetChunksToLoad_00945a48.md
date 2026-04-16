# Global `PTR_SetChunksToLoad_00945a48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945a48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 07 62 00 00 00 00 00`

**Decoded Value:** `00620718`

### C-like Declaration

```c
// Global Variable: PTR_SetChunksToLoad_00945a48
// Address:  0x945a48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 07 62 00 00 00 00 00
// Decoded value:   00620718

pointer PTR_SetChunksToLoad_00945a48 = 00620718;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329334` | CLoadingScreen::SetChunksToLoad | CLoadingScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x620718` | CLoadingScreen::SetChunksToLoad | — | — | DATA | No |
