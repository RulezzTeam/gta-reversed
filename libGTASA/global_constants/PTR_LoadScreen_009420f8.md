# Global `PTR_LoadScreen_009420f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9420f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 61 46 00 00 00 00 00`

**Decoded Value:** `00466140`

### C-like Declaration

```c
// Global Variable: PTR_LoadScreen_009420f8
// Address:  0x9420f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 61 46 00 00 00 00 00
// Decoded value:   00466140

pointer PTR_LoadScreen_009420f8 = 00466140;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322094` | LoadScreen::LoadScreen | LoadScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x466140` | LoadScreen::LoadScreen | — | — | DATA | No |
