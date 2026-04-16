# Global `PTR_FinishGunAnimCB_0094b560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b560` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 01 6e 00 00 00 00 00`

**Decoded Value:** `006e01d4`

### C-like Declaration

```c
// Global Variable: PTR_FinishGunAnimCB_0094b560
// Address:  0x94b560
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 01 6e 00 00 00 00 00
// Decoded value:   006e01d4

pointer PTR_FinishGunAnimCB_0094b560 = 006e01d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6dee28` | CTaskSimpleUseGun::StartAnim | CTaskSimpleUseGun | READ | No |
| `0x6deea8` | CTaskSimpleUseGun::StartAnim | CTaskSimpleUseGun | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6e01d4` | CTaskSimpleUseGun::FinishGunAnimCB | — | — | DATA | No |
