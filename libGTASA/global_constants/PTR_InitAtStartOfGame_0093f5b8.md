# Global `PTR_InitAtStartOfGame_0093f5b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f5b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `54 cf 4c 00 00 00 00 00`

**Decoded Value:** `004ccf54`

### C-like Declaration

```c
// Global Variable: PTR_InitAtStartOfGame_0093f5b8
// Address:  0x93f5b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 54 cf 4c 00 00 00 00 00
// Decoded value:   004ccf54

pointer PTR_InitAtStartOfGame_0093f5b8 = 004ccf54;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ca14` | CGameLogic::InitAtStartOfGame | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4ccf54` | CGameLogic::InitAtStartOfGame | — | — | DATA | No |
