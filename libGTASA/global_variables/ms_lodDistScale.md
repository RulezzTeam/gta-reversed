# Global `ms_lodDistScale`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986364` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Renderer.h:85

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `9a 99 99 3f`

**Decoded Value:** `1.200000`

### C-like Declaration

```c
// Global Variable: ms_lodDistScale
// Address:  0x986364
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Renderer.h:85

// Raw bytes (hex): 9a 99 99 3f
// Decoded value:   1.200000

float ms_lodDistScale = 1.200000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9516b8` | — | — | DATA | No |
| `0x6133d8` | CMenuManager::CMenuManager | CMenuManager | WRITE | No |
| `0x6134f8` | CMenuManager::CMenuManager | CMenuManager | WRITE | No |
| `0x6135d8` | CMenuManager::SetDefaultPreferences | CMenuManager | WRITE | No |
| `0x5bbb58` | CCamera::Process | CCamera | READ | No |
| `0x4683d8` | Menu_SwitchOffToGame | — | WRITE | No |
| `0x617b1c` | CMenuManager::CheckSliderMovement | CMenuManager | WRITE | No |
