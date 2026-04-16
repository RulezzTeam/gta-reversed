# Global `PTR_CheckSliderMovement_00942010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942010` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 79 61 00 00 00 00 00`

**Decoded Value:** `006179d8`

### C-like Declaration

```c
// Global Variable: PTR_CheckSliderMovement_00942010
// Address:  0x942010
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 79 61 00 00 00 00 00
// Decoded value:   006179d8

pointer PTR_CheckSliderMovement_00942010 = 006179d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321ec4` | CMenuManager::CheckSliderMovement | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6179d8` | CMenuManager::CheckSliderMovement | — | — | DATA | No |
