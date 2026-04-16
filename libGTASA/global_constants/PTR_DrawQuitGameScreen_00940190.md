# Global `PTR_DrawQuitGameScreen_00940190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940190` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 99 61 00 00 00 00 00`

**Decoded Value:** `00619988`

### C-like Declaration

```c
// Global Variable: PTR_DrawQuitGameScreen_00940190
// Address:  0x940190
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 99 61 00 00 00 00 00
// Decoded value:   00619988

pointer PTR_DrawQuitGameScreen_00940190 = 00619988;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e1c4` | CMenuManager::DrawQuitGameScreen | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x619988` | CMenuManager::DrawQuitGameScreen | — | — | DATA | No |
