# Global `PTR_AffectPadFromKeyBoard_00948880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948880` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 74 5c 00 00 00 00 00`

**Decoded Value:** `005c74f8`

### C-like Declaration

```c
// Global Variable: PTR_AffectPadFromKeyBoard_00948880
// Address:  0x948880
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 74 5c 00 00 00 00 00
// Decoded value:   005c74f8

pointer PTR_AffectPadFromKeyBoard_00948880 = 005c74f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32efa4` | CControllerConfigManager::AffectPadFromKeyBoard | CControllerConfigManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5c74f8` | CControllerConfigManager::AffectPadFromKeyBoard | — | — | DATA | No |
