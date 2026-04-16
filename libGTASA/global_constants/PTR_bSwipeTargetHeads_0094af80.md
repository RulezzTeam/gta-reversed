# Global `PTR_bSwipeTargetHeads_0094af80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94af80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `eb dc d8 00 00 00 00 00`

**Decoded Value:** `00d8dceb`

### C-like Declaration

```c
// Global Variable: PTR_bSwipeTargetHeads_0094af80
// Address:  0x94af80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): eb dc d8 00 00 00 00 00
// Decoded value:   00d8dceb

pointer PTR_bSwipeTargetHeads_0094af80 = 00d8dceb;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6c2584` | CPlayerPed::ProcessControl | CPlayerPed | READ | No |
| `0x69f440` | CPed::SetWeaponLockOnTarget | CPed | READ | No |
| `0x69f464` | CPed::SetWeaponLockOnTarget | CPed | READ | No |
| `0x6c6b5c` | CPlayerPed::HandleTapToTarget | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd8dceb` | — | — | — | DATA | No |
