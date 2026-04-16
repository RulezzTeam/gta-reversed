# Global `currentDayindex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d0bec` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Telemetry.cpp:194

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: currentDayindex
// Address:  0x9d0bec
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Telemetry.cpp:194


int currentDayindex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950c80` | — | — | DATA | No |
| `0x46bd88` | SaveUsage | — | PARAM | No |
| `0x46be40` | LoadUsage | — | PARAM | No |
| `0x46bf94` | SaveTelemetry | — | PARAM | No |
| `0x46c120` | LoadTelemetry | — | PARAM | No |
| `0x46b768` | updateUsage | — | READ | No |
| `0x46b79c` | updateUsage | — | WRITE | No |
