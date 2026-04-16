# Global `PTR_Initialise_00946680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946680` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 0d 49 00 00 00 00 00`

**Decoded Value:** `00490dc0`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_00946680
// Address:  0x946680
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 0d 49 00 00 00 00 00
// Decoded value:   00490dc0

pointer PTR_Initialise_00946680 = 00490dc0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32aba4` | CPlantMgr::Initialise | CPlantMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x490dc0` | CPlantMgr::Initialise | — | — | DATA | No |
