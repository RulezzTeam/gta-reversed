# Global `PTR_aShinyTexts_009515a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9515a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 b0 df 00 00 00 00 00`

**Decoded Value:** `00dfb028`

### C-like Declaration

```c
// Global Variable: PTR_aShinyTexts_009515a0
// Address:  0x9515a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 b0 df 00 00 00 00 00
// Decoded value:   00dfb028

pointer PTR_aShinyTexts_009515a0 = 00dfb028;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e71b8` | CShinyTexts::RegisterOne | CShinyTexts | READ | No |
| `0x7e5574` | CShinyTexts::Render | CShinyTexts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfb028` | — | — | — | DATA | No |
