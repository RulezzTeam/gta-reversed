# Global `PTR_StartRadio_00944d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944d10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 dc 57 00 00 00 00 00`

**Decoded Value:** `0057dc90`

### C-like Declaration

```c
// Global Variable: PTR_StartRadio_00944d10
// Address:  0x944d10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 dc 57 00 00 00 00 00
// Decoded value:   0057dc90

pointer PTR_StartRadio_00944d10 = 0057dc90;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3278c4` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57dc90` | CAERadioTrackManager::StartRadio | — | — | DATA | No |
