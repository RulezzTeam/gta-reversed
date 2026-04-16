# Global `ms_fSearchDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85d3f0` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedAttractor.h:535

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 70 41`

**Decoded Value:** `15`

### C-like Declaration

```c
// Global Variable: ms_fSearchDistance
// Address:  0x85d3f0
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  PedAttractor.h:535

// Raw bytes (hex): 00 00 70 41
// Decoded value:   15

float ms_fSearchDistance = 15;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fbe8` | — | — | DATA | No |
| `0x6bbe98` | CEventScanner::CEventScanner | CEventScanner | READ | No |
| `0x6be1b8` | CPedIntelligence::FlushIntelligence | CPedIntelligence | READ | No |
| `0x6b66d4` | CAttractorScanner::CAttractorScanner | CAttractorScanner | READ | No |
| `0x6b673c` | CAttractorScanner::Clear | CAttractorScanner | READ | No |
| `0x6b688c` | CAttractorScanner::ScanForAttractorsInRange | CAttractorScanner | READ | No |
| `0x6a58d4` | CPedDebugVisualiser::VisualiseNearbyAttractors | CPedDebugVisualiser | READ | No |
| `0x6bc4cc` | CEventScanner::Clear | CEventScanner | READ | No |
| `0x6bc5e0` | CPedIntelligence::CPedIntelligence | CPedIntelligence | READ | No |
