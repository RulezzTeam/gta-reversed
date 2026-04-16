# Global `PTR_GetPedDMName_00945798`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945798` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 a4 6b 00 00 00 00 00`

**Decoded Value:** `006ba4d8`

### C-like Declaration

```c
// Global Variable: PTR_GetPedDMName_00945798
// Address:  0x945798
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 a4 6b 00 00 00 00 00
// Decoded value:   006ba4d8

pointer PTR_GetPedDMName_00945798 = 006ba4d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328dd4` | CDecisionMakerTypesFileLoader::GetPedDMName | CDecisionMakerTypesFileLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6ba4d8` | CDecisionMakerTypesFileLoader::GetPedDMName | — | — | DATA | No |
