# Global `PTR_WeaponJustDown_00948150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948150` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac dd 5d 00 00 00 00 00`

**Decoded Value:** `005dddac`

### C-like Declaration

```c
// Global Variable: PTR_WeaponJustDown_00948150
// Address:  0x948150
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac dd 5d 00 00 00 00 00
// Decoded value:   005dddac

pointer PTR_WeaponJustDown_00948150 = 005dddac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e144` | CPad::WeaponJustDown | CPad | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5dddac` | CPad::WeaponJustDown | — | — | DATA | No |
