# Global `PTR_DecrementStat_00946130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946130` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 b2 5f 00 00 00 00 00`

**Decoded Value:** `005fb248`

### C-like Declaration

```c
// Global Variable: PTR_DecrementStat_00946130
// Address:  0x946130
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 b2 5f 00 00 00 00 00
// Decoded value:   005fb248

pointer PTR_DecrementStat_00946130 = 005fb248;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a104` | CStats::DecrementStat | CStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5fb248` | CStats::DecrementStat | — | — | DATA | No |
