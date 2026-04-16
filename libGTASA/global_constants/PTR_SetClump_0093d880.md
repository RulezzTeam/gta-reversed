# Global `PTR_SetClump_0093d880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93d880` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 b7 55 00 00 00 00 00`

**Decoded Value:** `0055b7f8`

### C-like Declaration

```c
// Global Variable: PTR_SetClump_0093d880
// Address:  0x93d880
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 b7 55 00 00 00 00 00
// Decoded value:   0055b7f8

pointer PTR_SetClump_0093d880 = 0055b7f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x318fa4` | CClumpModelInfo::SetClump | CClumpModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55b7f8` | CClumpModelInfo::SetClump | — | — | DATA | No |
