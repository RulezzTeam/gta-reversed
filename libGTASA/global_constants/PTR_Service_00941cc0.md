# Global `PTR_Service_00941cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941cc0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 b3 57 00 00 00 00 00`

**Decoded Value:** `0057b340`

### C-like Declaration

```c
// Global Variable: PTR_Service_00941cc0
// Address:  0x941cc0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 b3 57 00 00 00 00 00
// Decoded value:   0057b340

pointer PTR_Service_00941cc0 = 0057b340;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321824` | CAERadioTrackManager::Service | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57b340` | CAERadioTrackManager::Service | — | — | DATA | No |
