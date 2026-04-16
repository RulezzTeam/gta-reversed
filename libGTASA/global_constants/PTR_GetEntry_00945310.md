# Global `PTR_GetEntry_00945310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945310` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c d3 55 00 00 00 00 00`

**Decoded Value:** `0055d36c`

### C-like Declaration

```c
// Global Variable: PTR_GetEntry_00945310
// Address:  0x945310
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c d3 55 00 00 00 00 00
// Decoded value:   0055d36c

pointer PTR_GetEntry_00945310 = 0055d36c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3284c4` | CModelInfoAccelerator::GetEntry | CModelInfoAccelerator | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55d36c` | CModelInfoAccelerator::GetEntry | — | — | DATA | No |
