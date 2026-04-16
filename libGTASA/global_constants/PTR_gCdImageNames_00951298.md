# Global `PTR_gCdImageNames_00951298`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951298` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 a2 9e 00 00 00 00 00`

**Decoded Value:** `009ea208`

### C-like Declaration

```c
// Global Variable: PTR_gCdImageNames_00951298
// Address:  0x951298
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 a2 9e 00 00 00 00 00
// Decoded value:   009ea208

pointer PTR_gCdImageNames_00951298 = 009ea208;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48b064` | CdStreamClose | — | READ | No |
| `0x48ab44` | CdStreamInit | — | READ | No |
| `0x48b000` | CdStreamOpen | — | READ | No |
| `0x491380` | CStreaming::GetModelCDName | CStreaming | READ | No |
| `0x4952c4` | CStreaming::ConvertBufferToObject | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9ea208` | — | — | — | DATA | No |
