# Global `PTR_SetRadioAutoRetuneOnOff_0093e440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e440` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 f1 57 00 00 00 00 00`

**Decoded Value:** `0057f118`

### C-like Declaration

```c
// Global Variable: PTR_SetRadioAutoRetuneOnOff_0093e440
// Address:  0x93e440
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 f1 57 00 00 00 00 00
// Decoded value:   0057f118

pointer PTR_SetRadioAutoRetuneOnOff_0093e440 = 0057f118;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a724` | CAERadioTrackManager::SetRadioAutoRetuneOnOff | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57f118` | CAERadioTrackManager::SetRadioAutoRetuneOnOff | — | — | DATA | No |
