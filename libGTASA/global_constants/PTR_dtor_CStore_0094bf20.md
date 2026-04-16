# Global `PTR_~CStore_0094bf20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bf20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 d1 55 00 00 00 00 00`

**Decoded Value:** `0055d138`

### C-like Declaration

```c
// Global Variable: PTR_~CStore_0094bf20
// Address:  0x94bf20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 d1 55 00 00 00 00 00
// Decoded value:   0055d138

pointer PTR_~CStore_0094bf20 = 0055d138;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x334318` | _GLOBAL__sub_I_ModelInfo.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55d138` | CStore<CWeaponModelInfo,_51>::~CStore | — | — | DATA | No |
