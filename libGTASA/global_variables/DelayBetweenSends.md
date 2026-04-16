# Global `DelayBetweenSends`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95e724` |
| **Type** | `uint` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Telemetry.cpp:288

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 dd 6d 00`

**Decoded Value:** `0x6ddd00`

### C-like Declaration

```c
// Global Variable: DelayBetweenSends
// Address:  0x95e724
// Type:     uint
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Telemetry.cpp:288

// Raw bytes (hex): 00 dd 6d 00
// Decoded value:   0x6ddd00

uint DelayBetweenSends = 0x6ddd00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cbf0` | — | — | DATA | No |
| `0x46b908` | UpdateTelemetry | — | READ | No |
| `0x46b844` | updateUsage | — | READ | No |
