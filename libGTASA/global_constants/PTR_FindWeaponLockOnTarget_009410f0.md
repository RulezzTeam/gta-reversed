# Global `PTR_FindWeaponLockOnTarget_009410f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9410f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 49 6c 00 00 00 00 00`

**Decoded Value:** `006c494c`

### C-like Declaration

```c
// Global Variable: PTR_FindWeaponLockOnTarget_009410f0
// Address:  0x9410f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 49 6c 00 00 00 00 00
// Decoded value:   006c494c

pointer PTR_FindWeaponLockOnTarget_009410f0 = 006c494c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320084` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c494c` | CPlayerPed::FindWeaponLockOnTarget | — | — | DATA | No |
