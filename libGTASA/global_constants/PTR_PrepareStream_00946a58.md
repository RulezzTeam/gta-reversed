# Global `PTR_PrepareStream_00946a58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946a58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 5c 58 00 00 00 00 00`

**Decoded Value:** `00585c10`

### C-like Declaration

```c
// Global Variable: PTR_PrepareStream_00946a58
// Address:  0x946a58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 5c 58 00 00 00 00 00
// Decoded value:   00585c10

pointer PTR_PrepareStream_00946a58 = 00585c10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b354` | CAEStreamingChannel::PrepareStream | CAEStreamingChannel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x585c10` | CAEStreamingChannel::PrepareStream | — | — | DATA | No |
