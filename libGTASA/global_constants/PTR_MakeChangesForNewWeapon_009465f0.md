# Global `PTR_MakeChangesForNewWeapon_009465f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9465f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 43 6c 00 00 00 00 00`

**Decoded Value:** `006c43fc`

### C-like Declaration

```c
// Global Variable: PTR_MakeChangesForNewWeapon_009465f0
// Address:  0x9465f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 43 6c 00 00 00 00 00
// Decoded value:   006c43fc

pointer PTR_MakeChangesForNewWeapon_009465f0 = 006c43fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32aa84` | CPlayerPed::MakeChangesForNewWeapon | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c43fc` | CPlayerPed::MakeChangesForNewWeapon | — | — | DATA | No |
