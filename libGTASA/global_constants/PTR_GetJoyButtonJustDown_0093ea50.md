# Global `PTR_GetJoyButtonJustDown_0093ea50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ea50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 26 5c 00 00 00 00 00`

**Decoded Value:** `005c2670`

### C-like Declaration

```c
// Global Variable: PTR_GetJoyButtonJustDown_0093ea50
// Address:  0x93ea50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 26 5c 00 00 00 00 00
// Decoded value:   005c2670

pointer PTR_GetJoyButtonJustDown_0093ea50 = 005c2670;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b344` | CControllerConfigManager::GetJoyButtonJustDown | CControllerConfigManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5c2670` | CControllerConfigManager::GetJoyButtonJustDown | — | — | DATA | No |
