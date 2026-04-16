# Global `PTR_GetSkillStatIndex_009474e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9474e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 9b 80 00 00 00 00 00`

**Decoded Value:** `00809bfc`

### C-like Declaration

```c
// Global Variable: PTR_GetSkillStatIndex_009474e8
// Address:  0x9474e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 9b 80 00 00 00 00 00
// Decoded value:   00809bfc

pointer PTR_GetSkillStatIndex_009474e8 = 00809bfc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c874` | CWeaponInfo::GetSkillStatIndex | CWeaponInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x809bfc` | CWeaponInfo::GetSkillStatIndex | — | — | DATA | No |
