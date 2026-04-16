# Global `PTR_SetBassEQ_00941008`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941008` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 66 58 00 00 00 00 00`

**Decoded Value:** `005866b0`

### C-like Declaration

```c
// Global Variable: PTR_SetBassEQ_00941008
// Address:  0x941008
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 66 58 00 00 00 00 00
// Decoded value:   005866b0

pointer PTR_SetBassEQ_00941008 = 005866b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31feb4` | CAEStreamingChannel::SetBassEQ | CAEStreamingChannel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5866b0` | CAEStreamingChannel::SetBassEQ | — | — | DATA | No |
