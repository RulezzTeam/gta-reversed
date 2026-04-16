# Global `PTR_m_f3rdPersonCHairMultY_0094f440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f440` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c b6 cb 00 00 00 00 00`

**Decoded Value:** `00cbb68c`

### C-like Declaration

```c
// Global Variable: PTR_m_f3rdPersonCHairMultY_0094f440
// Address:  0x94f440
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c b6 cb 00 00 00 00 00
// Decoded value:   00cbb68c

pointer PTR_m_f3rdPersonCHairMultY_0094f440 = 00cbb68c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65bd14` | CCamera::Init | CCamera | READ | No |
| `0x5b9b5c` | CCamera::Find3rdPersonCamTargetVector | CCamera | READ | No |
| `0x5b1824` | CCamera::Find3rdPersonQuickAimPitch | CCamera | READ | No |
| `0x5a7214` | FUN_005a700c | — | READ | No |
| `0x5a5cdc` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x61c8e0` | CHud::DrawCrossHairs | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbb68c` | — | — | — | DATA | No |
