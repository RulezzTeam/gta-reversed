# Global `PTR_InitAtStartOfGame_00947800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947800` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 fb 4c 00 00 00 00 00`

**Decoded Value:** `004cfb38`

### C-like Declaration

```c
// Global Variable: PTR_InitAtStartOfGame_00947800
// Address:  0x947800
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 fb 4c 00 00 00 00 00
// Decoded value:   004cfb38

pointer PTR_InitAtStartOfGame_00947800 = 004cfb38;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32cea4` | CGangWars::InitAtStartOfGame | CGangWars | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4cfb38` | CGangWars::InitAtStartOfGame | — | — | DATA | No |
