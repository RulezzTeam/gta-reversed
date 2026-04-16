# Global `PTR_ReportStealthKill_009493d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9493d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 92 59 00 00 00 00 00`

**Decoded Value:** `0059928c`

### C-like Declaration

```c
// Global Variable: PTR_ReportStealthKill_009493d0
// Address:  0x9493d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 92 59 00 00 00 00 00
// Decoded value:   0059928c

pointer PTR_ReportStealthKill_009493d0 = 0059928c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330644` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59928c` | CAEWeaponAudioEntity::ReportStealthKill | — | — | DATA | No |
