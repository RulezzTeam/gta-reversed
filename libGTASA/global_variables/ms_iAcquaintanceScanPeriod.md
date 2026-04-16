# Global `ms_iAcquaintanceScanPeriod`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98c258` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedIntelligence.h:575

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `f4 01 00 00`

**Decoded Value:** `0x1f4`

### C-like Declaration

```c
// Global Variable: ms_iAcquaintanceScanPeriod
// Address:  0x98c258
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PedIntelligence.h:575

// Raw bytes (hex): f4 01 00 00
// Decoded value:   0x1f4

int ms_iAcquaintanceScanPeriod = 0x1f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c898` | — | — | DATA | No |
| `0x6bc010` | CEventScanner::ScanForEvents | CEventScanner | READ | No |
| `0x6bc070` | CEventScanner::ScanForEvents | CEventScanner | READ | No |
| `0x6b7e8c` | CPedAcquaintanceScanner::ScanForPedAcquaintanceEvents | CPedAcquaintanceScanner | READ | No |
| `0x6b7e44` | CPedAcquaintanceScanner::ScanForPedAcquaintanceEvents | CPedAcquaintanceScanner | READ | No |
| `0x6be888` | CPedIntelligence::SortAndStaggerAllPedsEventScannerTimers | CPedIntelligence | READ | No |
