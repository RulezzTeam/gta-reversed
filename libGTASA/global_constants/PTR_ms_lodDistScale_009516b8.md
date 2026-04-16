# Global `PTR_ms_lodDistScale_009516b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9516b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 63 98 00 00 00 00 00`

**Decoded Value:** `00986364`

### C-like Declaration

```c
// Global Variable: PTR_ms_lodDistScale_009516b8
// Address:  0x9516b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 63 98 00 00 00 00 00
// Decoded value:   00986364

pointer PTR_ms_lodDistScale_009516b8 = 00986364;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6133c8` | CMenuManager::CMenuManager | CMenuManager | READ | No |
| `0x6135cc` | CMenuManager::SetDefaultPreferences | CMenuManager | READ | No |
| `0x5bbb54` | CCamera::Process | CCamera | READ | No |
| `0x4683c4` | Menu_SwitchOffToGame | — | READ | No |
| `0x617ac0` | CMenuManager::CheckSliderMovement | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986364` | — | — | — | DATA | No |
