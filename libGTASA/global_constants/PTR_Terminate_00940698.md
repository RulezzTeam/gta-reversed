# Global `PTR_Terminate_00940698`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940698` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 7b 59 00 00 00 00 00`

**Decoded Value:** `00597b44`

### C-like Declaration

```c
// Global Variable: PTR_Terminate_00940698
// Address:  0x940698
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 7b 59 00 00 00 00 00
// Decoded value:   00597b44

pointer PTR_Terminate_00940698 = 00597b44;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ebd4` | CAEWeaponAudioEntity::Terminate | CAEWeaponAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x597b44` | CAEWeaponAudioEntity::Terminate | — | — | DATA | No |
