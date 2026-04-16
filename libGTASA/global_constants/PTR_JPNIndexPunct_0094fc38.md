# Global `PTR_JPNIndexPunct_0094fc38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fc38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 c5 dc 00 00 00 00 00`

**Decoded Value:** `00dcc5d0`

### C-like Declaration

```c
// Global Variable: PTR_JPNIndexPunct_0094fc38
// Address:  0x94fc38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 c5 dc 00 00 00 00 00
// Decoded value:   00dcc5d0

pointer PTR_JPNIndexPunct_0094fc38 = 00dcc5d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7cbb90` | ReadMetFile | — | READ | No |
| `0x7cb740` | IsPunctuation | — | READ | No |
| `0x7cb6b8` | isJapanesePunctuation | — | READ | No |
| `0x7cb95c` | GetJapaneseWidth | — | READ | No |
| `0x7ced00` | CFont::GetNextSpace | CFont | READ | No |
| `0x7ce2e0` | CFont::ProcessCurrentString | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdcc5d0` | — | — | — | DATA | No |
