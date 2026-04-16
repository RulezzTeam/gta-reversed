# Global `PTR_PushScreen_00944738`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944738` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 44 45 00 00 00 00 00`

**Decoded Value:** `004544e8`

### C-like Declaration

```c
// Global Variable: PTR_PushScreen_00944738
// Address:  0x944738
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 44 45 00 00 00 00 00
// Decoded value:   004544e8

pointer PTR_PushScreen_00944738 = 004544e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326d14` | MenuScreen::PushScreen | MenuScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4544e8` | MenuScreen::PushScreen | — | — | DATA | No |
