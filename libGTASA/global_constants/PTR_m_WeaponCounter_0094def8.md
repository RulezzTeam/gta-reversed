# Global `PTR_m_WeaponCounter_0094def8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94def8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 6b cd 00 00 00 00 00`

**Decoded Value:** `00cd6b4c`

### C-like Declaration

```c
// Global Variable: PTR_m_WeaponCounter_0094def8
// Address:  0x94def8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 6b cd 00 00 00 00 00
// Decoded value:   00cd6b4c

pointer PTR_m_WeaponCounter_0094def8 = 00cd6b4c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ff6d0` | CStats::UpdateStatsWhenWeaponHit | CStats | READ | No |
| `0x5ff70c` | CStats::UpdateStatsWhenWeaponHit | CStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd6b4c` | — | — | — | DATA | No |
