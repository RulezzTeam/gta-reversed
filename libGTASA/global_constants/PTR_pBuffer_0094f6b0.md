# Global `PTR_pBuffer_0094f6b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f6b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 e6 df 00 00 00 00 00`

**Decoded Value:** `00dfe640`

### C-like Declaration

```c
// Global Variable: PTR_pBuffer_0094f6b0
// Address:  0x94f6b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 e6 df 00 00 00 00 00
// Decoded value:   00dfe640

pointer PTR_pBuffer_0094f6b0 = 00dfe640;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e927c` | CMirrors::BeforeMainRender | CMirrors | READ | No |
| `0x7e97d0` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7e8e80` | CMirrors::CreateBuffer | CMirrors | READ | No |
| `0x7e44cc` | CSpecialFX::Shutdown | CSpecialFX | READ | No |
| `0x7e46c0` | CMirrors::ShutDown | CMirrors | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfe640` | — | — | — | DATA | No |
