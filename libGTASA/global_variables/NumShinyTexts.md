# Global `NumShinyTexts`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfb024` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** specialfx.h:160

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumShinyTexts
// Address:  0xdfb024
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:160


sdword NumShinyTexts;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d418` | — | — | DATA | No |
| `0x7e405c` | CSpecialFX::Init | CSpecialFX | WRITE | No |
| `0x7e717c` | CShinyTexts::RegisterOne | CShinyTexts | READ | No |
| `0x7e72d0` | CShinyTexts::RegisterOne | CShinyTexts | WRITE | No |
| `0x7e5510` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7e554c` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7e577c` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7e57dc` | CShinyTexts::Render | CShinyTexts | WRITE | No |
| `0x7e41d4` | CShinyTexts::Init | CShinyTexts | WRITE | No |
