# Global `PTR_SetNextStream_0093ffe8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ffe8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 61 58 00 00 00 00 00`

**Decoded Value:** `005861f8`

### C-like Declaration

```c
// Global Variable: PTR_SetNextStream_0093ffe8
// Address:  0x93ffe8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 61 58 00 00 00 00 00
// Decoded value:   005861f8

pointer PTR_SetNextStream_0093ffe8 = 005861f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31de74` | CAEStreamingChannel::SetNextStream | CAEStreamingChannel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5861f8` | CAEStreamingChannel::SetNextStream | — | — | DATA | No |
