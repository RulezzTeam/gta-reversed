# Global `PTR_InitPerFrame_00943548`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943548` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 cf 7e 00 00 00 00 00`

**Decoded Value:** `007ecf00`

### C-like Declaration

```c
// Global Variable: PTR_InitPerFrame_00943548
// Address:  0x943548
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 cf 7e 00 00 00 00 00
// Decoded value:   007ecf00

pointer PTR_InitPerFrame_00943548 = 007ecf00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324934` | CSprite2d::InitPerFrame | CSprite2d | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7ecf00` | CSprite2d::InitPerFrame | — | — | DATA | No |
