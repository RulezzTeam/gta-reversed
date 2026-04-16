# Global `PTR_GetTaskForPed_00947ea8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947ea8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c fa 69 00 00 00 00 00`

**Decoded Value:** `0069fa7c`

### C-like Declaration

```c
// Global Variable: PTR_GetTaskForPed_00947ea8
// Address:  0x947ea8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c fa 69 00 00 00 00 00
// Decoded value:   0069fa7c

pointer PTR_GetTaskForPed_00947ea8 = 0069fa7c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32dbf4` | CPedAttractor::GetTaskForPed | CPedAttractor | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69fa7c` | CPedAttractor::GetTaskForPed | — | — | DATA | No |
