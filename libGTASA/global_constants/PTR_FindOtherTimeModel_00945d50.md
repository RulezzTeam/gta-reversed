# Global `PTR_FindOtherTimeModel_00945d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945d50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 b0 55 00 00 00 00 00`

**Decoded Value:** `0055b030`

### C-like Declaration

```c
// Global Variable: PTR_FindOtherTimeModel_00945d50
// Address:  0x945d50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 b0 55 00 00 00 00 00
// Decoded value:   0055b030

pointer PTR_FindOtherTimeModel_00945d50 = 0055b030;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329944` | CTimeInfo::FindOtherTimeModel | CTimeInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55b030` | CTimeInfo::FindOtherTimeModel | — | — | DATA | No |
