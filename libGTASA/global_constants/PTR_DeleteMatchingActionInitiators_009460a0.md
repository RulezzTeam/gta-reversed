# Global `PTR_DeleteMatchingActionInitiators_009460a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9460a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 8d 5c 00 00 00 00 00`

**Decoded Value:** `005c8d74`

### C-like Declaration

```c
// Global Variable: PTR_DeleteMatchingActionInitiators_009460a0
// Address:  0x9460a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 8d 5c 00 00 00 00 00
// Decoded value:   005c8d74

pointer PTR_DeleteMatchingActionInitiators_009460a0 = 005c8d74;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329fe4` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5c8d74` | CControllerConfigManager::DeleteMatchingActionInitiators | — | — | DATA | No |
