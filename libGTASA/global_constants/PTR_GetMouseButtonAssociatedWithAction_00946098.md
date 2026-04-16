# Global `PTR_GetMouseButtonAssociatedWithAction_00946098`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946098` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 9d 5c 00 00 00 00 00`

**Decoded Value:** `005c9df0`

### C-like Declaration

```c
// Global Variable: PTR_GetMouseButtonAssociatedWithAction_00946098
// Address:  0x946098
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 9d 5c 00 00 00 00 00
// Decoded value:   005c9df0

pointer PTR_GetMouseButtonAssociatedWithAction_00946098 = 005c9df0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329fd4` | CControllerConfigManager::GetMouseButtonAssociatedWithAction | CControllerConfigManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5c9df0` | CControllerConfigManager::GetMouseButtonAssociatedWithAction | — | — | DATA | No |
