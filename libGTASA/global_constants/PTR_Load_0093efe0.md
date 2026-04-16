# Global `PTR_Load_0093efe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93efe0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 fe 67 00 00 00 00 00`

**Decoded Value:** `0067feb0`

### C-like Declaration

```c
// Global Variable: PTR_Load_0093efe0
// Address:  0x93efe0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 fe 67 00 00 00 00 00
// Decoded value:   0067feb0

pointer PTR_Load_0093efe0 = 0067feb0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31be64` | CRadar::Load | CRadar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x67feb0` | CRadar::Load | — | — | DATA | No |
