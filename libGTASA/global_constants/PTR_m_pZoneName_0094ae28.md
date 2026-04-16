# Global `PTR_m_pZoneName_0094ae28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ae28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 fa d1 00 00 00 00 00`

**Decoded Value:** `00d1fa48`

### C-like Declaration

```c
// Global Variable: PTR_m_pZoneName_0094ae28
// Address:  0x94ae28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 fa d1 00 00 00 00 00
// Decoded value:   00d1fa48

pointer PTR_m_pZoneName_0094ae28 = 00d1fa48;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61bf7c` | CHud::ReInitialise | CHud | READ | No |
| `0x61d584` | CHud::DrawAreaName | CHud | READ | No |
| `0x61c1bc` | CHud::GetRidOfAllHudMessages | CHud | READ | No |
| `0x61c3d4` | CHud::SetZoneName | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd1fa48` | — | — | — | DATA | No |
