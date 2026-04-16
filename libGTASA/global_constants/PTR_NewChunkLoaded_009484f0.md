# Global `PTR_NewChunkLoaded_009484f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9484f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 03 62 00 00 00 00 00`

**Decoded Value:** `00620304`

### C-like Declaration

```c
// Global Variable: PTR_NewChunkLoaded_009484f0
// Address:  0x9484f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 03 62 00 00 00 00 00
// Decoded value:   00620304

pointer PTR_NewChunkLoaded_009484f0 = 00620304;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e884` | CLoadingScreen::NewChunkLoaded | CLoadingScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x620304` | CLoadingScreen::NewChunkLoaded | — | — | DATA | No |
