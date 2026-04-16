# Global `ms_PedChestHeightOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cdf8` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:437

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 c0 3e`

**Decoded Value:** `0.375`

### C-like Declaration

```c
// Global Variable: ms_PedChestHeightOffset
// Address:  0x98cdf8
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:437

// Raw bytes (hex): 00 00 c0 3e
// Decoded value:   0.375

float ms_PedChestHeightOffset = 0.375;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951e18` | — | — | DATA | No |
| `0x7469b4` | CTaskComplexFallToDeath::CalcFall | CTaskComplexFallToDeath | READ | No |
| `0x746a58` | CTaskComplexFallToDeath::CalcFall | CTaskComplexFallToDeath | READ | No |
