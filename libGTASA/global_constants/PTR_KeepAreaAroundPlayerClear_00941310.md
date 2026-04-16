# Global `PTR_KeepAreaAroundPlayerClear_00941310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941310` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 77 6c 00 00 00 00 00`

**Decoded Value:** `006c7718`

### C-like Declaration

```c
// Global Variable: PTR_KeepAreaAroundPlayerClear_00941310
// Address:  0x941310
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 77 6c 00 00 00 00 00
// Decoded value:   006c7718

pointer PTR_KeepAreaAroundPlayerClear_00941310 = 006c7718;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3204c4` | CPlayerPed::KeepAreaAroundPlayerClear | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c7718` | CPlayerPed::KeepAreaAroundPlayerClear | — | — | DATA | No |
