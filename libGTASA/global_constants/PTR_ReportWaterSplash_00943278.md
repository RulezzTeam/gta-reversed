# Global `PTR_ReportWaterSplash_00943278`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943278` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 f8 56 00 00 00 00 00`

**Decoded Value:** `0056f818`

### C-like Declaration

```c
// Global Variable: PTR_ReportWaterSplash_00943278
// Address:  0x943278
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 f8 56 00 00 00 00 00
// Decoded value:   0056f818

pointer PTR_ReportWaterSplash_00943278 = 0056f818;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324394` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56f818` | CAECollisionAudioEntity::ReportWaterSplash | — | — | DATA | No |
