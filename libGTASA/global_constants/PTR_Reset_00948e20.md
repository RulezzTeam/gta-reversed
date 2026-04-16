# Global `PTR_Reset_00948e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948e20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 7b 59 00 00 00 00 00`

**Decoded Value:** `00597b60`

### C-like Declaration

```c
// Global Variable: PTR_Reset_00948e20
// Address:  0x948e20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 7b 59 00 00 00 00 00
// Decoded value:   00597b60

pointer PTR_Reset_00948e20 = 00597b60;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32fae4` | CAEWeaponAudioEntity::Reset | CAEWeaponAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x597b60` | CAEWeaponAudioEntity::Reset | — | — | DATA | No |
