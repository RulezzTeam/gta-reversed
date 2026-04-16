# Global `PTR_IsBufferPlaying_00942348`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942348` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 be 56 00 00 00 00 00`

**Decoded Value:** `0056bed0`

### C-like Declaration

```c
// Global Variable: PTR_IsBufferPlaying_00942348
// Address:  0x942348
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 be 56 00 00 00 00 00
// Decoded value:   0056bed0

pointer PTR_IsBufferPlaying_00942348 = 0056bed0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322534` | CAEAudioChannel::IsBufferPlaying | CAEAudioChannel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56bed0` | CAEAudioChannel::IsBufferPlaying | — | — | DATA | No |
