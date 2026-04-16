# Global `PTR_PCTempMouseControllerState_0094fc40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fc40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 29 cc 00 00 00 00 00`

**Decoded Value:** `00cc29a4`

### C-like Declaration

```c
// Global Variable: PTR_PCTempMouseControllerState_0094fc40
// Address:  0x94fc40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 29 cc 00 00 00 00 00
// Decoded value:   00cc29a4

pointer PTR_PCTempMouseControllerState_0094fc40 = 00cc29a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5da954` | CPad::Initialise | CPad | READ | No |
| `0x5daa40` | CPad::Clear | CPad | READ | No |
| `0x5dac48` | CPad::ClearMouseHistory | CPad | READ | No |
| `0x5dad74` | CPad::UpdateMouse | CPad | READ | No |
| `0x5c659c` | CControllerConfigManager::StoreMouseButtonState | CControllerConfigManager | READ | No |
| `0x5c658c` | CControllerConfigManager::StoreMouseButtonState | CControllerConfigManager | READ | No |
| `0x5c657c` | CControllerConfigManager::StoreMouseButtonState | CControllerConfigManager | READ | No |
| `0x5c656c` | CControllerConfigManager::StoreMouseButtonState | CControllerConfigManager | READ | No |
| `0x5c655c` | CControllerConfigManager::StoreMouseButtonState | CControllerConfigManager | READ | No |
| `0x5c654c` | CControllerConfigManager::StoreMouseButtonState | CControllerConfigManager | READ | No |
| `0x5c653c` | CControllerConfigManager::StoreMouseButtonState | CControllerConfigManager | READ | No |
| `0x334fb0` | _GLOBAL__sub_I_Pad.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc29a4` | — | — | — | DATA | No |
