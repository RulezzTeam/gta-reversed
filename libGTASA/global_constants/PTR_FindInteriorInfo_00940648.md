# Global `PTR_FindInteriorInfo_00940648`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940648` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 0d 63 00 00 00 00 00`

**Decoded Value:** `00630df4`

### C-like Declaration

```c
// Global Variable: PTR_FindInteriorInfo_00940648
// Address:  0x940648
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 0d 63 00 00 00 00 00
// Decoded value:   00630df4

pointer PTR_FindInteriorInfo_00940648 = 00630df4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31eb34` | InteriorGroup_c::FindInteriorInfo | InteriorGroup_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x630df4` | InteriorGroup_c::FindInteriorInfo | — | — | DATA | No |
