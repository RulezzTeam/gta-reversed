# Global `PTR_ReinitControls_00943e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943e40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 3e 5c 00 00 00 00 00`

**Decoded Value:** `005c3e98`

### C-like Declaration

```c
// Global Variable: PTR_ReinitControls_00943e40
// Address:  0x943e40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 3e 5c 00 00 00 00 00
// Decoded value:   005c3e98

pointer PTR_ReinitControls_00943e40 = 005c3e98;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325b24` | CControllerConfigManager::ReinitControls | CControllerConfigManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5c3e98` | CControllerConfigManager::ReinitControls | — | — | DATA | No |
