# Global `PTR_FindObjectsInRange_00947a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947a70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c d0 60 00 00 00 00 00`

**Decoded Value:** `0060d01c`

### C-like Declaration

```c
// Global Variable: PTR_FindObjectsInRange_00947a70
// Address:  0x947a70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c d0 60 00 00 00 00 00
// Decoded value:   0060d01c

pointer PTR_FindObjectsInRange_00947a70 = 0060d01c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d384` | CWorld::FindObjectsInRange | CWorld | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x60d01c` | CWorld::FindObjectsInRange | — | — | DATA | No |
