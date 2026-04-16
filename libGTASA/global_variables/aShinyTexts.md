# Global `aShinyTexts`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfb028` |
| **Type** | `CShinyText[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2816 bytes |

## Comments

**EOL Comment:** specialfx.h:158

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aShinyTexts
// Address:  0xdfb028
// Type:     CShinyText[32]
// Size:     2816 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:158


CShinyText[32] aShinyTexts;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9515a0` | — | — | DATA | No |
| `0x7e7228` | CShinyTexts::RegisterOne | CShinyTexts | DATA | No |
| `0x7e5694` | CShinyTexts::Render | CShinyTexts | READ | No |
