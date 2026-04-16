# Global `PTR_isCacheLoading_00940730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940730` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c 15 65 00 00 00 00 00`

**Decoded Value:** `0065151c`

### C-like Declaration

```c
// Global Variable: PTR_isCacheLoading_00940730
// Address:  0x940730
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c 15 65 00 00 00 00 00
// Decoded value:   0065151c

pointer PTR_isCacheLoading_00940730 = 0065151c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ed04` | CColAccel::isCacheLoading | CColAccel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x65151c` | CColAccel::isCacheLoading | — | — | DATA | No |
