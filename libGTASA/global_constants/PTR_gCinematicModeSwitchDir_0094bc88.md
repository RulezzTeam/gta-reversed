# Global `PTR_gCinematicModeSwitchDir_0094bc88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bc88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `01 55 98 00 00 00 00 00`

**Decoded Value:** `00985501`

### C-like Declaration

```c
// Global Variable: PTR_gCinematicModeSwitchDir_0094bc88
// Address:  0x94bc88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 01 55 98 00 00 00 00 00
// Decoded value:   00985501

pointer PTR_gCinematicModeSwitchDir_0094bc88 = 00985501;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b9f24` | CCamera::IsItTimeForNewcam | CCamera | READ | No |
| `0x5b89a4` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | READ | No |
| `0x5b8b94` | CCamera::ProcessObbeCinemaCameraCar | CCamera | READ | No |
| `0x5b8344` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | READ | No |
| `0x5b8590` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | READ | No |
| `0x5b87e8` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x985501` | — | — | — | DATA | No |
