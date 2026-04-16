# Global `PTR_NumShinyTexts_0094d418`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d418` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 b0 df 00 00 00 00 00`

**Decoded Value:** `00dfb024`

### C-like Declaration

```c
// Global Variable: PTR_NumShinyTexts_0094d418
// Address:  0x94d418
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 b0 df 00 00 00 00 00
// Decoded value:   00dfb024

pointer PTR_NumShinyTexts_0094d418 = 00dfb024;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e4054` | CSpecialFX::Init | CSpecialFX | READ | No |
| `0x7e7178` | CShinyTexts::RegisterOne | CShinyTexts | READ | No |
| `0x7e550c` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7e41d0` | CShinyTexts::Init | CShinyTexts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfb024` | — | — | — | DATA | No |
