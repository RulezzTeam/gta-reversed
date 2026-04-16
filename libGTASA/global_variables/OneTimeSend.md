# Global `OneTimeSend`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95e728` |
| **Type** | `uint` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Telemetry.cpp:289

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `a0 bb 0d 00`

**Decoded Value:** `0xdbba0`

### C-like Declaration

```c
// Global Variable: OneTimeSend
// Address:  0x95e728
// Type:     uint
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Telemetry.cpp:289

// Raw bytes (hex): a0 bb 0d 00
// Decoded value:   0xdbba0

uint OneTimeSend = 0xdbba0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ae20` | — | — | DATA | No |
| `0x46b920` | UpdateTelemetry | — | READ | No |
| `0x46b85c` | updateUsage | — | READ | No |
