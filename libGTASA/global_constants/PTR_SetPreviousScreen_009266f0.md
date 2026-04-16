# Global `PTR_SetPreviousScreen_009266f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9266f0` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `10 7e 45 00 00 00 00 00`

**Decoded Value:** `00457e10`

### C-like Declaration

```c
// Global Variable: PTR_SetPreviousScreen_009266f0
// Address:  0x9266f0
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 10 7e 45 00 00 00 00 00
// Decoded value:   00457e10

undefined * PTR_SetPreviousScreen_009266f0 = 00457e10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4660e0` | StartGameScreen::OnDeleteGame | StartGameScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x457e10` | MenuScreen::SetPreviousScreen | — | — | DATA | No |
