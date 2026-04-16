# Global `PTR_SetBassEnhanceOnOff_00949088`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949088` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 f1 57 00 00 00 00 00`

**Decoded Value:** `0057f120`

### C-like Declaration

```c
// Global Variable: PTR_SetBassEnhanceOnOff_00949088
// Address:  0x949088
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 f1 57 00 00 00 00 00
// Decoded value:   0057f120

pointer PTR_SetBassEnhanceOnOff_00949088 = 0057f120;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ffb4` | CAERadioTrackManager::SetBassEnhanceOnOff | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57f120` | CAERadioTrackManager::SetBassEnhanceOnOff | — | — | DATA | No |
