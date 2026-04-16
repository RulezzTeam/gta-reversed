# Global `PTR_ms_channelError_0094ba20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ba20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 2a a7 00 00 00 00 00`

**Decoded Value:** `00a72a98`

### C-like Declaration

```c
// Global Variable: PTR_ms_channelError_0094ba20
// Address:  0x94ba20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 2a a7 00 00 00 00 00
// Decoded value:   00a72a98

pointer PTR_ms_channelError_0094ba20 = 00a72a98;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x657350` | CStreaming::Init2 | CStreaming | READ | No |
| `0x494240` | CStreaming::RetryLoadFile | CStreaming | READ | No |
| `0x4943e4` | CStreaming::ProcessLoadingChannel | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa72a98` | — | — | — | DATA | No |
