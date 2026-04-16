# Global `PTR_MatFXInfo_0094deb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94deb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 47 99 00 00 00 00 00`

**Decoded Value:** `00994748`

### C-like Declaration

```c
// Global Variable: PTR_MatFXInfo_0094deb8
// Address:  0x94deb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 47 99 00 00 00 00 00
// Decoded value:   00994748

pointer PTR_MatFXInfo_0094deb8 = 00994748;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x35abe0` | RpMatFXMaterialSetEffects | — | READ | No |
| `0x35a25c` | MatFXMaterialStreamRead | — | READ | No |
| `0x359d4c` | MatFXOpen | — | READ | No |
| `0x359dc8` | MatFXClose | — | READ | No |
| `0x359e68` | MatFXMaterialDestructor | — | READ | No |
| `0x359ee8` | MatFXMaterialCopy | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x994748` | — | — | — | DATA | No |
