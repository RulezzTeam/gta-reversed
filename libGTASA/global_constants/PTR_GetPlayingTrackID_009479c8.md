# Global `PTR_GetPlayingTrackID_009479c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9479c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 5a 58 00 00 00 00 00`

**Decoded Value:** `00585ad0`

### C-like Declaration

```c
// Global Variable: PTR_GetPlayingTrackID_009479c8
// Address:  0x9479c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 5a 58 00 00 00 00 00
// Decoded value:   00585ad0

pointer PTR_GetPlayingTrackID_009479c8 = 00585ad0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d234` | CAEStreamingChannel::GetPlayingTrackID | CAEStreamingChannel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x585ad0` | CAEStreamingChannel::GetPlayingTrackID | — | — | DATA | No |
