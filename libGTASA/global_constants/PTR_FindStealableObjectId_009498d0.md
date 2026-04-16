# Global `PTR_FindStealableObjectId_009498d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9498d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 45 63 00 00 00 00 00`

**Decoded Value:** `0063459c`

### C-like Declaration

```c
// Global Variable: PTR_FindStealableObjectId_009498d0
// Address:  0x9498d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 45 63 00 00 00 00 00
// Decoded value:   0063459c

pointer PTR_FindStealableObjectId_009498d0 = 0063459c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x331044` | InteriorManager_c::FindStealableObjectId | InteriorManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63459c` | InteriorManager_c::FindStealableObjectId | — | — | DATA | No |
