# Global `PTR_m_f3rdPersonCHairMultX_00951880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951880` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 b6 cb 00 00 00 00 00`

**Decoded Value:** `00cbb688`

### C-like Declaration

```c
// Global Variable: PTR_m_f3rdPersonCHairMultX_00951880
// Address:  0x951880
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 b6 cb 00 00 00 00 00
// Decoded value:   00cbb688

pointer PTR_m_f3rdPersonCHairMultX_00951880 = 00cbb688;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65bcd8` | CCamera::Init | CCamera | READ | No |
| `0x5b9b28` | CCamera::Find3rdPersonCamTargetVector | CCamera | READ | No |
| `0x5a5c94` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x61c8d8` | CHud::DrawCrossHairs | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbb688` | — | — | — | DATA | No |
