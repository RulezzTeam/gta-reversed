# Global `PTR_GetStatValue_00946548`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946548` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc ad 5f 00 00 00 00 00`

**Decoded Value:** `005fadbc`

### C-like Declaration

```c
// Global Variable: PTR_GetStatValue_00946548
// Address:  0x946548
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc ad 5f 00 00 00 00 00
// Decoded value:   005fadbc

pointer PTR_GetStatValue_00946548 = 005fadbc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a934` | CStats::GetStatValue | CStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5fadbc` | CStats::GetStatValue | — | — | DATA | No |
