# Global `PTR_NumSetPieces_0094af98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94af98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 08 b0 00 00 00 00 00`

**Decoded Value:** `00b00850`

### C-like Declaration

```c
// Global Variable: PTR_NumSetPieces_0094af98
// Address:  0x94af98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 08 b0 00 00 00 00 00
// Decoded value:   00b00850

pointer PTR_NumSetPieces_0094af98 = 00b00850;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x68094c` | CSetPieces::Save | CSetPieces | READ | No |
| `0x6809b8` | CSetPieces::Load | CSetPieces | READ | No |
| `0x52cc88` | CSetPieces::Init | CSetPieces | READ | No |
| `0x52cca0` | CSetPieces::AddOne | CSetPieces | READ | No |
| `0x52cd4c` | CSetPieces::Update | CSetPieces | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb00850` | — | — | — | DATA | No |
