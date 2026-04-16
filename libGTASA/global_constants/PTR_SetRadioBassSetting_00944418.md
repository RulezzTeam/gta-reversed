# Global `PTR_SetRadioBassSetting_00944418`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944418` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 b4 59 00 00 00 00 00`

**Decoded Value:** `0059b4d8`

### C-like Declaration

```c
// Global Variable: PTR_SetRadioBassSetting_00944418
// Address:  0x944418
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 b4 59 00 00 00 00 00
// Decoded value:   0059b4d8

pointer PTR_SetRadioBassSetting_00944418 = 0059b4d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3266d4` | CAudioEngine::SetRadioBassSetting | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b4d8` | CAudioEngine::SetRadioBassSetting | — | — | DATA | No |
