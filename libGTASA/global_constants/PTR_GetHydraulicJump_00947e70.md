# Global `PTR_GetHydraulicJump_00947e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947e70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c d4 5d 00 00 00 00 00`

**Decoded Value:** `005dd40c`

### C-like Declaration

```c
// Global Variable: PTR_GetHydraulicJump_00947e70
// Address:  0x947e70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c d4 5d 00 00 00 00 00
// Decoded value:   005dd40c

pointer PTR_GetHydraulicJump_00947e70 = 005dd40c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32db84` | CPad::GetHydraulicJump | CPad | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5dd40c` | CPad::GetHydraulicJump | — | — | DATA | No |
