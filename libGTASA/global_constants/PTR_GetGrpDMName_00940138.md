# Global `PTR_GetGrpDMName_00940138`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940138` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 a4 6b 00 00 00 00 00`

**Decoded Value:** `006ba4f0`

### C-like Declaration

```c
// Global Variable: PTR_GetGrpDMName_00940138
// Address:  0x940138
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 a4 6b 00 00 00 00 00
// Decoded value:   006ba4f0

pointer PTR_GetGrpDMName_00940138 = 006ba4f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e114` | CDecisionMakerTypesFileLoader::GetGrpDMName | CDecisionMakerTypesFileLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6ba4f0` | CDecisionMakerTypesFileLoader::GetGrpDMName | — | — | DATA | No |
