# Global `PTR_FindObjectsOfTypeInRange_00940620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940620` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `94 d5 60 00 00 00 00 00`

**Decoded Value:** `0060d594`

### C-like Declaration

```c
// Global Variable: PTR_FindObjectsOfTypeInRange_00940620
// Address:  0x940620
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 94 d5 60 00 00 00 00 00
// Decoded value:   0060d594

pointer PTR_FindObjectsOfTypeInRange_00940620 = 0060d594;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31eae4` | CWorld::FindObjectsOfTypeInRange | CWorld | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x60d594` | CWorld::FindObjectsOfTypeInRange | — | — | DATA | No |
