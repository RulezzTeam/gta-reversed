# Global `PTR_ms_fExtinguisherAimAngle_00951fa8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951fa8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 f6 98 00 00 00 00 00`

**Decoded Value:** `0098f690`

### C-like Declaration

```c
// Global Variable: PTR_ms_fExtinguisherAimAngle_00951fa8
// Address:  0x951fa8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 f6 98 00 00 00 00 00
// Decoded value:   0098f690

pointer PTR_ms_fExtinguisherAimAngle_00951fa8 = 0098f690;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7545cc` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | READ | No |
| `0x5a610c` | CCam::Process_AimWeapon | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98f690` | — | — | — | DATA | No |
