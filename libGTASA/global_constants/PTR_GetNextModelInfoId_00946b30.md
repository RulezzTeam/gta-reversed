# Global `PTR_GetNextModelInfoId_00946b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946b30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 d3 55 00 00 00 00 00`

**Decoded Value:** `0055d350`

### C-like Declaration

```c
// Global Variable: PTR_GetNextModelInfoId_00946b30
// Address:  0x946b30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 d3 55 00 00 00 00 00
// Decoded value:   0055d350

pointer PTR_GetNextModelInfoId_00946b30 = 0055d350;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b504` | CModelInfoAccelerator::GetNextModelInfoId | CModelInfoAccelerator | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55d350` | CModelInfoAccelerator::GetNextModelInfoId | — | — | DATA | No |
