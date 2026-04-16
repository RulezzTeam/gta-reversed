# Global `PTR_InitDefaultControlConfigJoyPad_0093f1f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f1f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 2b 5c 00 00 00 00 00`

**Decoded Value:** `005c2bcc`

### C-like Declaration

```c
// Global Variable: PTR_InitDefaultControlConfigJoyPad_0093f1f0
// Address:  0x93f1f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 2b 5c 00 00 00 00 00
// Decoded value:   005c2bcc

pointer PTR_InitDefaultControlConfigJoyPad_0093f1f0 = 005c2bcc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c284` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5c2bcc` | CControllerConfigManager::InitDefaultControlConfigJoyPad | — | — | DATA | No |
