# Global `ms_grp_DM_Names`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98c290` |
| **Type** | `char *[1]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** PedIntelligence.h:1276

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `66 9b 85 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: ms_grp_DM_Names
// Address:  0x98c290
// Type:     char *[1]
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PedIntelligence.h:1276

// Raw bytes (hex): 66 9b 85 00 00 00 00 00

char *[1] ms_grp_DM_Names = 0x669b850000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a548` | — | — | DATA | No |
| `0x6ba4f8` | CDecisionMakerTypesFileLoader::GetGrpDMName | CDecisionMakerTypesFileLoader | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x859b66` | — | — | — | DATA | No |
