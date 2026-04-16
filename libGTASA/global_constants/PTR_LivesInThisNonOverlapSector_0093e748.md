# Global `PTR_LivesInThisNonOverlapSector_0093e748`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e748` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 dc 5c 00 00 00 00 00`

**Decoded Value:** `005cdc14`

### C-like Declaration

```c
// Global Variable: PTR_LivesInThisNonOverlapSector_0093e748
// Address:  0x93e748
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 dc 5c 00 00 00 00 00
// Decoded value:   005cdc14

pointer PTR_LivesInThisNonOverlapSector_0093e748 = 005cdc14;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ad34` | CEntity::LivesInThisNonOverlapSector | CEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5cdc14` | CEntity::LivesInThisNonOverlapSector | — | — | DATA | No |
