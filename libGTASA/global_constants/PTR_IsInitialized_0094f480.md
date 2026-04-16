# Global `PTR_IsInitialized_0094f480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f480` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 17 de 00 00 00 00 00`

**Decoded Value:** `00de1774`

### C-like Declaration

```c
// Global Variable: PTR_IsInitialized_0094f480
// Address:  0x94f480
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 17 de 00 00 00 00 00
// Decoded value:   00de1774

pointer PTR_IsInitialized_0094f480 = 00de1774;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7cbcb4` | CFont::AddJapaneseTexture | CFont | READ | No |
| `0x7cbdf0` | CFont::AddEFIGSFont | CFont | READ | No |
| `0x7cbe6c` | CFont::AddRussianTexture | CFont | READ | No |
| `0x65c014` | CFont::Initialise | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde1774` | — | — | — | DATA | No |
