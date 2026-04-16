# Global `PTR_ResetStatistics_00946348`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946348` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 db 57 00 00 00 00 00`

**Decoded Value:** `0057db50`

### C-like Declaration

```c
// Global Variable: PTR_ResetStatistics_00946348
// Address:  0x946348
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 db 57 00 00 00 00 00
// Decoded value:   0057db50

pointer PTR_ResetStatistics_00946348 = 0057db50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a534` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57db50` | CAERadioTrackManager::ResetStatistics | — | — | DATA | No |
