# Global `PTR_GiveWeaponAtStartOfFight_009457b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9457b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 ef 69 00 00 00 00 00`

**Decoded Value:** `0069efb4`

### C-like Declaration

```c
// Global Variable: PTR_GiveWeaponAtStartOfFight_009457b0
// Address:  0x9457b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 ef 69 00 00 00 00 00
// Decoded value:   0069efb4

pointer PTR_GiveWeaponAtStartOfFight_009457b0 = 0069efb4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328e04` | CPed::GiveWeaponAtStartOfFight | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69efb4` | CPed::GiveWeaponAtStartOfFight | — | — | DATA | No |
