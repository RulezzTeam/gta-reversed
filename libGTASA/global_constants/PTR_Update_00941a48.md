# Global `PTR_Update_00941a48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941a48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 ba 45 00 00 00 00 00`

**Decoded Value:** `0045ba38`

### C-like Declaration

```c
// Global Variable: PTR_Update_00941a48
// Address:  0x941a48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 ba 45 00 00 00 00 00
// Decoded value:   0045ba38

pointer PTR_Update_00941a48 = 0045ba38;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321334` | SelectScreen::Update | SelectScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x45ba38` | SelectScreen::Update | — | — | DATA | No |
