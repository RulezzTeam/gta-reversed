# Global `PTR_ReportBulletHit_00941650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941650` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 ed 56 00 00 00 00 00`

**Decoded Value:** `0056edb8`

### C-like Declaration

```c
// Global Variable: PTR_ReportBulletHit_00941650
// Address:  0x941650
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 ed 56 00 00 00 00 00
// Decoded value:   0056edb8

pointer PTR_ReportBulletHit_00941650 = 0056edb8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320b44` | CAECollisionAudioEntity::ReportBulletHit | CAECollisionAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56edb8` | CAECollisionAudioEntity::ReportBulletHit | — | — | DATA | No |
