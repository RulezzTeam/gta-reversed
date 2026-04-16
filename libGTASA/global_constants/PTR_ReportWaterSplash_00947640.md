# Global `PTR_ReportWaterSplash_00947640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947640` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 f4 56 00 00 00 00 00`

**Decoded Value:** `0056f4e0`

### C-like Declaration

```c
// Global Variable: PTR_ReportWaterSplash_00947640
// Address:  0x947640
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 f4 56 00 00 00 00 00
// Decoded value:   0056f4e0

pointer PTR_ReportWaterSplash_00947640 = 0056f4e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32cb24` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56f4e0` | CAECollisionAudioEntity::ReportWaterSplash | — | — | DATA | No |
