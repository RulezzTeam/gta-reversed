# Global `PTR_SetPlayerWantedLevelForForbiddenTerritories_00940a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940a90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 e7 4c 00 00 00 00 00`

**Decoded Value:** `004ce724`

### C-like Declaration

```c
// Global Variable: PTR_SetPlayerWantedLevelForForbiddenTerritories_00940a90
// Address:  0x940a90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 e7 4c 00 00 00 00 00
// Decoded value:   004ce724

pointer PTR_SetPlayerWantedLevelForForbiddenTerritories_00940a90 = 004ce724;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f3c4` | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4ce724` | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | — | — | DATA | No |
