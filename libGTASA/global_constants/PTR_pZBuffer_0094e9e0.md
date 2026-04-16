# Global `PTR_pZBuffer_0094e9e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e9e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 e6 df 00 00 00 00 00`

**Decoded Value:** `00dfe648`

### C-like Declaration

```c
// Global Variable: PTR_pZBuffer_0094e9e0
// Address:  0x94e9e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 e6 df 00 00 00 00 00
// Decoded value:   00dfe648

pointer PTR_pZBuffer_0094e9e0 = 00dfe648;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e9290` | CMirrors::BeforeMainRender | CMirrors | READ | No |
| `0x7e8ee8` | CMirrors::CreateBuffer | CMirrors | READ | No |
| `0x7e8f30` | CMirrors::CreateBuffer | CMirrors | READ | No |
| `0x7e44e4` | CSpecialFX::Shutdown | CSpecialFX | READ | No |
| `0x7e46d8` | CMirrors::ShutDown | CMirrors | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfe648` | — | — | — | DATA | No |
