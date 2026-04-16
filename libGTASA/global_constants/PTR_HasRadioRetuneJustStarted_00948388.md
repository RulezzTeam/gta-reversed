# Global `PTR_HasRadioRetuneJustStarted_00948388`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948388` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c f1 57 00 00 00 00 00`

**Decoded Value:** `0057f19c`

### C-like Declaration

```c
// Global Variable: PTR_HasRadioRetuneJustStarted_00948388
// Address:  0x948388
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c f1 57 00 00 00 00 00
// Decoded value:   0057f19c

pointer PTR_HasRadioRetuneJustStarted_00948388 = 0057f19c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e5b4` | CAERadioTrackManager::HasRadioRetuneJustStarted | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57f19c` | CAERadioTrackManager::HasRadioRetuneJustStarted | — | — | DATA | No |
