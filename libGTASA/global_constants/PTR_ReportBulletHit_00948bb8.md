# Global `PTR_ReportBulletHit_00948bb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948bb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 b3 59 00 00 00 00 00`

**Decoded Value:** `0059b368`

### C-like Declaration

```c
// Global Variable: PTR_ReportBulletHit_00948bb8
// Address:  0x948bb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 b3 59 00 00 00 00 00
// Decoded value:   0059b368

pointer PTR_ReportBulletHit_00948bb8 = 0059b368;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f614` | CAudioEngine::ReportBulletHit | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b368` | CAudioEngine::ReportBulletHit | — | — | DATA | No |
