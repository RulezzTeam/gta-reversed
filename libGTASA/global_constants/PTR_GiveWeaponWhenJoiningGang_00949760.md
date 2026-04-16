# Global `PTR_GiveWeaponWhenJoiningGang_00949760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949760` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 f1 69 00 00 00 00 00`

**Decoded Value:** `0069f158`

### C-like Declaration

```c
// Global Variable: PTR_GiveWeaponWhenJoiningGang_00949760
// Address:  0x949760
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 f1 69 00 00 00 00 00
// Decoded value:   0069f158

pointer PTR_GiveWeaponWhenJoiningGang_00949760 = 0069f158;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330d64` | CPed::GiveWeaponWhenJoiningGang | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69f158` | CPed::GiveWeaponWhenJoiningGang | — | — | DATA | No |
