# Global `PTR_SetFrenchGame_00949128`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949128` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 77 5d 00 00 00 00 00`

**Decoded Value:** `005d77dc`

### C-like Declaration

```c
// Global Variable: PTR_SetFrenchGame_00949128
// Address:  0x949128
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 77 5d 00 00 00 00 00
// Decoded value:   005d77dc

pointer PTR_SetFrenchGame_00949128 = 005d77dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3300f4` | CLocalisation::SetFrenchGame | CLocalisation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d77dc` | CLocalisation::SetFrenchGame | — | — | DATA | No |
