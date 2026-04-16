# Global `PTR_ms_imageSize_0094b7e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b7e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 29 a7 00 00 00 00 00`

**Decoded Value:** `00a729ac`

### C-like Declaration

```c
// Global Variable: PTR_ms_imageSize_0094b7e0
// Address:  0x94b7e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 29 a7 00 00 00 00 00
// Decoded value:   00a729ac

pointer PTR_ms_imageSize_0094b7e0 = 00a729ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6578d0` | CStreaming::LoadCdDirectory | CStreaming | READ | No |
| `0x6576a0` | CStreaming::Init2 | CStreaming | READ | No |
| `0x49603c` | CStreaming::GetCdImageOffset | CStreaming | READ | No |
| `0x496060` | CStreaming::GetCdImageOffset | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa729ac` | — | — | — | DATA | No |
