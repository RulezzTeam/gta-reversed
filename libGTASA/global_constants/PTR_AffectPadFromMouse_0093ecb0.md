# Global `PTR_AffectPadFromMouse_0093ecb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ecb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 77 5c 00 00 00 00 00`

**Decoded Value:** `005c7704`

### C-like Declaration

```c
// Global Variable: PTR_AffectPadFromMouse_0093ecb0
// Address:  0x93ecb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 77 5c 00 00 00 00 00
// Decoded value:   005c7704

pointer PTR_AffectPadFromMouse_0093ecb0 = 005c7704;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b804` | CControllerConfigManager::AffectPadFromMouse | CControllerConfigManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5c7704` | CControllerConfigManager::AffectPadFromMouse | — | — | DATA | No |
