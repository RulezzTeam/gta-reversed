# Global `PTR_ms_lastImageRead_0094f5f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f5f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 29 a7 00 00 00 00 00`

**Decoded Value:** `00a729b0`

### C-like Declaration

```c
// Global Variable: PTR_ms_lastImageRead_0094f5f8
// Address:  0x94f5f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 29 a7 00 00 00 00 00
// Decoded value:   00a729b0

pointer PTR_ms_lastImageRead_0094f5f8 = 00a729b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6578dc` | CStreaming::LoadCdDirectory | CStreaming | READ | No |
| `0x6576b4` | CStreaming::Init2 | CStreaming | READ | No |
| `0x49601c` | CStreaming::GetCdImageOffset | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa729b0` | — | — | — | DATA | No |
