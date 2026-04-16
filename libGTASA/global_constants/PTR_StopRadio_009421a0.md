# Global `PTR_StopRadio_009421a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9421a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 eb 57 00 00 00 00 00`

**Decoded Value:** `0057eb78`

### C-like Declaration

```c
// Global Variable: PTR_StopRadio_009421a0
// Address:  0x9421a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 eb 57 00 00 00 00 00
// Decoded value:   0057eb78

pointer PTR_StopRadio_009421a0 = 0057eb78;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3221e4` | CAERadioTrackManager::StopRadio | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57eb78` | CAERadioTrackManager::StopRadio | — | — | DATA | No |
