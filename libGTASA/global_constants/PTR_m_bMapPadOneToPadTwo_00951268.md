# Global `PTR_m_bMapPadOneToPadTwo_00951268`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951268` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 29 cc 00 00 00 00 00`

**Decoded Value:** `00cc2990`

### C-like Declaration

```c
// Global Variable: PTR_m_bMapPadOneToPadTwo_00951268
// Address:  0x951268
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 29 cc 00 00 00 00 00
// Decoded value:   00cc2990

pointer PTR_m_bMapPadOneToPadTwo_00951268 = 00cc2990;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x80b6b4` | CapturePad | — | READ | No |
| `0x5da9c8` | CPad::Initialise | CPad | READ | No |
| `0x809d8c` | PadHandler | — | READ | No |
| `0x809fc4` | PadHandler | — | READ | No |
| `0x5c7514` | CControllerConfigManager::AffectPadFromKeyBoard | CControllerConfigManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc2990` | — | — | — | DATA | No |
