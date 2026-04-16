# Global `PCTempMouseControllerState`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc29a4` |
| **Type** | `CMouseControllerState` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 20 bytes |

## Comments

**EOL Comment:** Pad.h:255

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PCTempMouseControllerState
// Address:  0xcc29a4
// Type:     CMouseControllerState
// Size:     20 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pad.h:255


CMouseControllerState PCTempMouseControllerState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fc40` | — | — | DATA | No |
| `0x5da960` | CPad::Initialise | CPad | WRITE | No |
| `0x5daa64` | CPad::Clear | CPad | WRITE | No |
| `0x5dac5c` | CPad::ClearMouseHistory | CPad | WRITE | No |
| `0x5dad94` | CPad::UpdateMouse | CPad | WRITE | No |
| `0x5dadd4` | CPad::UpdateMouse | CPad | WRITE | No |
| `0x5dae14` | CPad::UpdateMouse | CPad | READ | No |
| `0x5c6540` | CControllerConfigManager::StoreMouseButtonState | CControllerConfigManager | WRITE | No |
| `0x3350d4` | _GLOBAL__sub_I_Pad.cpp | — | WRITE | No |
