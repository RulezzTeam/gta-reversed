# Global `PTR_UpdateStatus_00944c98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944c98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 c2 56 00 00 00 00 00`

**Decoded Value:** `0056c200`

### C-like Declaration

```c
// Global Variable: PTR_UpdateStatus_00944c98
// Address:  0x944c98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 c2 56 00 00 00 00 00
// Decoded value:   0056c200

pointer PTR_UpdateStatus_00944c98 = 0056c200;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3277d4` | CAEAudioChannel::UpdateStatus | CAEAudioChannel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56c200` | CAEAudioChannel::UpdateStatus | — | — | DATA | No |
