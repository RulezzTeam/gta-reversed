# Global `PTR_Destroy_0094f8c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f8c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 67 43 00 00 00 00 00`

**Decoded Value:** `004367a4`

### C-like Declaration

```c
// Global Variable: PTR_Destroy_0094f8c0
// Address:  0x94f8c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 67 43 00 00 00 00 00
// Decoded value:   004367a4

pointer PTR_Destroy_0094f8c0 = 004367a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41f5b0` | AND_ThreadInitialize | — | READ | No |
| `0x41f018` | NVEventAppMain | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4367a4` | ANDThreadData::Destroy | — | — | DATA | No |
