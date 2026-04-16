# Global `PTR_ProfileData_00951518`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951518` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 f1 9b 00 00 00 00 00`

**Decoded Value:** `009bf120`

### C-like Declaration

```c
// Global Variable: PTR_ProfileData_00951518
// Address:  0x951518
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 f1 9b 00 00 00 00 00
// Decoded value:   009bf120

pointer PTR_ProfileData_00951518 = 009bf120;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x46b22c` | InitProfileData | — | READ | No |
| `0x46b370` | DoProfileStats | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bf120` | — | — | — | DATA | No |
