# Global `PTR_GetActiveTrackID_00947fe8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947fe8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 5a 58 00 00 00 00 00`

**Decoded Value:** `00585aac`

### C-like Declaration

```c
// Global Variable: PTR_GetActiveTrackID_00947fe8
// Address:  0x947fe8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 5a 58 00 00 00 00 00
// Decoded value:   00585aac

pointer PTR_GetActiveTrackID_00947fe8 = 00585aac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32de74` | CAEStreamingChannel::GetActiveTrackID | CAEStreamingChannel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x585aac` | CAEStreamingChannel::GetActiveTrackID | — | — | DATA | No |
