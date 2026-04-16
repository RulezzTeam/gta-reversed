# Global `PTR_DeleteAllMissionObjects_00948a38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948a38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 f0 63 00 00 00 00 00`

**Decoded Value:** `0063f014`

### C-like Declaration

```c
// Global Variable: PTR_DeleteAllMissionObjects_00948a38
// Address:  0x948a38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 f0 63 00 00 00 00 00
// Decoded value:   0063f014

pointer PTR_DeleteAllMissionObjects_00948a38 = 0063f014;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f314` | CObject::DeleteAllMissionObjects | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63f014` | CObject::DeleteAllMissionObjects | — | — | DATA | No |
