# Global `PTR_reflBuffer_00950a28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950a28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 e6 df 00 00 00 00 00`

**Decoded Value:** `00dfe650`

### C-like Declaration

```c
// Global Variable: PTR_reflBuffer_00950a28
// Address:  0x950a28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 e6 df 00 00 00 00 00
// Decoded value:   00dfe650

pointer PTR_reflBuffer_00950a28 = 00dfe650;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e93d4` | CMirrors::RenderReflections | CMirrors | READ | No |
| `0x7e9610` | CMirrors::RenderReflBuffer | CMirrors | READ | No |
| `0x7e8f48` | CMirrors::CreateBuffer | CMirrors | READ | No |
| `0x48c654` | SetReflMap | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfe650` | — | — | — | DATA | No |
