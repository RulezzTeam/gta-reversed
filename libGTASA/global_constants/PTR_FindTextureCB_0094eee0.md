# Global `PTR_FindTextureCB_0094eee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94eee0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 de 55 00 00 00 00 00`

**Decoded Value:** `0055ded0`

### C-like Declaration

```c
// Global Variable: PTR_FindTextureCB_0094eee0
// Address:  0x94eee0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 de 55 00 00 00 00 00
// Decoded value:   0055ded0

pointer PTR_FindTextureCB_0094eee0 = 0055ded0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55df10` | CVehicleModelInfo::UseCommonVehicleTexDicationary | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55ded0` | CVehicleModelInfo::FindTextureCB | — | — | DATA | No |
