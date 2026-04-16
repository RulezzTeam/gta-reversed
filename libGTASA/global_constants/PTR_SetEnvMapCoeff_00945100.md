# Global `PTR_SetEnvMapCoeff_00945100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945100` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 f1 55 00 00 00 00 00`

**Decoded Value:** `0055f1b8`

### C-like Declaration

```c
// Global Variable: PTR_SetEnvMapCoeff_00945100
// Address:  0x945100
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 f1 55 00 00 00 00 00
// Decoded value:   0055f1b8

pointer PTR_SetEnvMapCoeff_00945100 = 0055f1b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3280a4` | CVehicleModelInfo::SetEnvMapCoeff | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55f1b8` | CVehicleModelInfo::SetEnvMapCoeff | — | — | DATA | No |
