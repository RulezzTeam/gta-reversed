# Global `PTR_FindNextWeaponLockOnTarget_00942278`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942278` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 5a 6c 00 00 00 00 00`

**Decoded Value:** `006c5aac`

### C-like Declaration

```c
// Global Variable: PTR_FindNextWeaponLockOnTarget_00942278
// Address:  0x942278
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 5a 6c 00 00 00 00 00
// Decoded value:   006c5aac

pointer PTR_FindNextWeaponLockOnTarget_00942278 = 006c5aac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322394` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c5aac` | CPlayerPed::FindNextWeaponLockOnTarget | — | — | DATA | No |
