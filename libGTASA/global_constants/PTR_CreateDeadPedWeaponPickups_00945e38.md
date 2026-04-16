# Global `PTR_CreateDeadPedWeaponPickups_00945e38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945e38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 8b 4e 00 00 00 00 00`

**Decoded Value:** `004e8bd8`

### C-like Declaration

```c
// Global Variable: PTR_CreateDeadPedWeaponPickups_00945e38
// Address:  0x945e38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 8b 4e 00 00 00 00 00
// Decoded value:   004e8bd8

pointer PTR_CreateDeadPedWeaponPickups_00945e38 = 004e8bd8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329b14` | CPed::CreateDeadPedWeaponPickups | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4e8bd8` | CPed::CreateDeadPedWeaponPickups | — | — | DATA | No |
