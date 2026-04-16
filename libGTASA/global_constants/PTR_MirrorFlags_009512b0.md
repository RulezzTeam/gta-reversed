# Global `PTR_MirrorFlags_009512b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9512b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 e6 df 00 00 00 00 00`

**Decoded Value:** `00dfe674`

### C-like Declaration

```c
// Global Variable: PTR_MirrorFlags_009512b0
// Address:  0x9512b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 e6 df 00 00 00 00 00
// Decoded value:   00dfe674

pointer PTR_MirrorFlags_009512b0 = 00dfe674;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e413c` | CSpecialFX::Init | CSpecialFX | READ | No |
| `0x7e9808` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7e8ba0` | CMirrors::BeforeConstructRenderList | CMirrors | READ | No |
| `0x7e8d10` | CMirrors::BeforeConstructRenderList | CMirrors | READ | No |
| `0x7e8d68` | CMirrors::BeforeConstructRenderList | CMirrors | READ | No |
| `0x7e4490` | CMirrors::Init | CMirrors | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfe674` | — | — | — | DATA | No |
