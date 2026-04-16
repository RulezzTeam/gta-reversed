# Global `PTR_ScanForEventsNow_0093de20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93de20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c bf 6b 00 00 00 00 00`

**Decoded Value:** `006bbf5c`

### C-like Declaration

```c
// Global Variable: PTR_ScanForEventsNow_0093de20
// Address:  0x93de20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c bf 6b 00 00 00 00 00
// Decoded value:   006bbf5c

pointer PTR_ScanForEventsNow_0093de20 = 006bbf5c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319ae4` | CEventScanner::ScanForEventsNow | CEventScanner | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6bbf5c` | CEventScanner::ScanForEventsNow | — | — | DATA | No |
