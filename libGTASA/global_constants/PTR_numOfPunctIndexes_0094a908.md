# Global `PTR_numOfPunctIndexes_0094a908`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a908` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc c5 dc 00 00 00 00 00`

**Decoded Value:** `00dcc5cc`

### C-like Declaration

```c
// Global Variable: PTR_numOfPunctIndexes_0094a908
// Address:  0x94a908
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc c5 dc 00 00 00 00 00
// Decoded value:   00dcc5cc

pointer PTR_numOfPunctIndexes_0094a908 = 00dcc5cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7cb9ec` | ReadMetFile | — | READ | No |
| `0x7cbb78` | ReadMetFile | — | READ | No |
| `0x7cb72c` | IsPunctuation | — | READ | No |
| `0x7cb6a4` | isJapanesePunctuation | — | READ | No |
| `0x7cb948` | GetJapaneseWidth | — | READ | No |
| `0x7cecec` | CFont::GetNextSpace | CFont | READ | No |
| `0x7ce2c0` | CFont::ProcessCurrentString | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdcc5cc` | — | — | — | DATA | No |
