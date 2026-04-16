# Global `PTR_GetCurrentPlaybackPosition_00941ce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941ce0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 bf 56 00 00 00 00 00`

**Decoded Value:** `0056bf80`

### C-like Declaration

```c
// Global Variable: PTR_GetCurrentPlaybackPosition_00941ce0
// Address:  0x941ce0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 bf 56 00 00 00 00 00
// Decoded value:   0056bf80

pointer PTR_GetCurrentPlaybackPosition_00941ce0 = 0056bf80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321864` | CAEAudioChannel::GetCurrentPlaybackPosition | CAEAudioChannel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56bf80` | CAEAudioChannel::GetCurrentPlaybackPosition | — | — | DATA | No |
