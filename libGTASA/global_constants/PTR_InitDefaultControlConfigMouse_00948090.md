# Global `PTR_InitDefaultControlConfigMouse_00948090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948090` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 59 5c 00 00 00 00 00`

**Decoded Value:** `005c5940`

### C-like Declaration

```c
// Global Variable: PTR_InitDefaultControlConfigMouse_00948090
// Address:  0x948090
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 59 5c 00 00 00 00 00
// Decoded value:   005c5940

pointer PTR_InitDefaultControlConfigMouse_00948090 = 005c5940;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32dfc4` | CControllerConfigManager::InitDefaultControlConfigMouse | CControllerConfigManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5c5940` | CControllerConfigManager::InitDefaultControlConfigMouse | — | — | DATA | No |
