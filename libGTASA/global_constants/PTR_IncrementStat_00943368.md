# Global `PTR_IncrementStat_00943368`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943368` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 ae 5f 00 00 00 00 00`

**Decoded Value:** `005faed0`

### C-like Declaration

```c
// Global Variable: PTR_IncrementStat_00943368
// Address:  0x943368
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 ae 5f 00 00 00 00 00
// Decoded value:   005faed0

pointer PTR_IncrementStat_00943368 = 005faed0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324574` | CStats::IncrementStat | CStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5faed0` | CStats::IncrementStat | — | — | DATA | No |
