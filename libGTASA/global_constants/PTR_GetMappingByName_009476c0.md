# Global `PTR_GetMappingByName_009476c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9476c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 66 44 00 00 00 00 00`

**Decoded Value:** `00446688`

### C-like Declaration

```c
// Global Variable: PTR_GetMappingByName_009476c0
// Address:  0x9476c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 66 44 00 00 00 00 00
// Decoded value:   00446688

pointer PTR_GetMappingByName_009476c0 = 00446688;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32cc24` | CHID::GetMappingByName | CHID | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x446688` | CHID::GetMappingByName | — | — | DATA | No |
