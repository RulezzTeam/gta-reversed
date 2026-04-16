# Global `ms_ped_DM_Names`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98c268` |
| **Type** | `char *[5]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** PedIntelligence.h:1275

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `b4 9b 85 00 00 00 00 00 45 9b 85 00 00 00 00 00 ed d7 85 00 00 00 00 00 f9 d7 85 00 00 00 00 00 04 d8 85 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: ms_ped_DM_Names
// Address:  0x98c268
// Type:     char *[5]
// Size:     40 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PedIntelligence.h:1275

// Raw bytes (hex): b4 9b 85 00 00 00 00 00 45 9b 85 00 00 00 00 00 ed d7 85 00 00 00 00 00 f9 d7 85 00 00 00 00 00 04 d8 85 00 00 00 00 00

char *[5] ms_ped_DM_Names = 0xb49b850000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f208` | — | — | DATA | No |
| `0x6ba4e0` | CDecisionMakerTypesFileLoader::GetPedDMName | CDecisionMakerTypesFileLoader | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x859bb4` | — | — | — | DATA | No |
