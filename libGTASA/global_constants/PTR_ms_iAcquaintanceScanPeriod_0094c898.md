# Global `PTR_ms_iAcquaintanceScanPeriod_0094c898`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c898` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 c2 98 00 00 00 00 00`

**Decoded Value:** `0098c258`

### C-like Declaration

```c
// Global Variable: PTR_ms_iAcquaintanceScanPeriod_0094c898
// Address:  0x94c898
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 c2 98 00 00 00 00 00
// Decoded value:   0098c258

pointer PTR_ms_iAcquaintanceScanPeriod_0094c898 = 0098c258;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6bc008` | CEventScanner::ScanForEvents | CEventScanner | READ | No |
| `0x6bc060` | CEventScanner::ScanForEvents | CEventScanner | READ | No |
| `0x6b7e7c` | CPedAcquaintanceScanner::ScanForPedAcquaintanceEvents | CPedAcquaintanceScanner | READ | No |
| `0x6b7e38` | CPedAcquaintanceScanner::ScanForPedAcquaintanceEvents | CPedAcquaintanceScanner | READ | No |
| `0x6be7b0` | CPedIntelligence::SortAndStaggerAllPedsEventScannerTimers | CPedIntelligence | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98c258` | — | — | — | DATA | No |
