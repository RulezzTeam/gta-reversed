# Global `PTR_IsPedHeadAbovePos_00944f78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944f78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 60 6a 00 00 00 00 00`

**Decoded Value:** `006a60f0`

### C-like Declaration

```c
// Global Variable: PTR_IsPedHeadAbovePos_00944f78
// Address:  0x944f78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 60 6a 00 00 00 00 00
// Decoded value:   006a60f0

pointer PTR_IsPedHeadAbovePos_00944f78 = 006a60f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327d94` | CPed::IsPedHeadAbovePos | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6a60f0` | CPed::IsPedHeadAbovePos | — | — | DATA | No |
