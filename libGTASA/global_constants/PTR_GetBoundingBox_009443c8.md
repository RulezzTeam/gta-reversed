# Global `PTR_GetBoundingBox_009443c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9443c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 42 63 00 00 00 00 00`

**Decoded Value:** `00634250`

### C-like Declaration

```c
// Global Variable: PTR_GetBoundingBox_009443c8
// Address:  0x9443c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 42 63 00 00 00 00 00
// Decoded value:   00634250

pointer PTR_GetBoundingBox_009443c8 = 00634250;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326634` | InteriorManager_c::GetBoundingBox | InteriorManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x634250` | InteriorManager_c::GetBoundingBox | — | — | DATA | No |
