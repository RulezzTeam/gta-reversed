# Global `PTR_ReportCollision_00947518`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947518` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 df 56 00 00 00 00 00`

**Decoded Value:** `0056df34`

### C-like Declaration

```c
// Global Variable: PTR_ReportCollision_00947518
// Address:  0x947518
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 df 56 00 00 00 00 00
// Decoded value:   0056df34

pointer PTR_ReportCollision_00947518 = 0056df34;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c8d4` | CAECollisionAudioEntity::ReportCollision | CAECollisionAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56df34` | CAECollisionAudioEntity::ReportCollision | — | — | DATA | No |
