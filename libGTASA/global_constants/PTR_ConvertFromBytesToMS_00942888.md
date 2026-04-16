# Global `PTR_ConvertFromBytesToMS_00942888`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942888` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 bf 56 00 00 00 00 00`

**Decoded Value:** `0056bfc4`

### C-like Declaration

```c
// Global Variable: PTR_ConvertFromBytesToMS_00942888
// Address:  0x942888
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 bf 56 00 00 00 00 00
// Decoded value:   0056bfc4

pointer PTR_ConvertFromBytesToMS_00942888 = 0056bfc4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322fb4` | CAEAudioChannel::ConvertFromBytesToMS | CAEAudioChannel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56bfc4` | CAEAudioChannel::ConvertFromBytesToMS | — | — | DATA | No |
