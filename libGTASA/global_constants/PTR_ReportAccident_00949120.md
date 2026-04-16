# Global `PTR_ReportAccident_00949120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949120` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 ea 59 00 00 00 00 00`

**Decoded Value:** `0059ea78`

### C-like Declaration

```c
// Global Variable: PTR_ReportAccident_00949120
// Address:  0x949120
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 ea 59 00 00 00 00 00
// Decoded value:   0059ea78

pointer PTR_ReportAccident_00949120 = 0059ea78;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3300e4` | CAccidentManager::ReportAccident | CAccidentManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59ea78` | CAccidentManager::ReportAccident | — | — | DATA | No |
