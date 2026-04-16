# Global `PTR_SetNewRecordStat_00941740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941740` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 b4 5f 00 00 00 00 00`

**Decoded Value:** `005fb4f0`

### C-like Declaration

```c
// Global Variable: PTR_SetNewRecordStat_00941740
// Address:  0x941740
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 b4 5f 00 00 00 00 00
// Decoded value:   005fb4f0

pointer PTR_SetNewRecordStat_00941740 = 005fb4f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320d24` | CStats::SetNewRecordStat | CStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5fb4f0` | CStats::SetNewRecordStat | — | — | DATA | No |
