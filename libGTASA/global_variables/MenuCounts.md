# Global `MenuCounts`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d0a90` |
| **Type** | `int[27]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 108 bytes |

## Comments

**EOL Comment:** Telemetry.cpp:316

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MenuCounts
// Address:  0x9d0a90
// Type:     int[27]
// Size:     108 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Telemetry.cpp:316


int[27] MenuCounts;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f2f0` | — | — | DATA | No |
| `0x46bc70` | SaveMenuStats | — | PARAM | No |
| `0x46bc98` | SaveMenuStats | — | PARAM | No |
| `0x46bc1c` | AddMenuStat | — | DATA | No |
| `0x46bc30` | AddMenuStat | — | DATA | No |
| `0x46bc3c` | ClearMenuStats | — | PARAM | No |
| `0x46bcd4` | LoadMenuStats | — | PARAM | No |
| `0x46bcfc` | LoadMenuStats | — | PARAM | No |
| `0x46bf08` | SaveTelemetry | — | PARAM | No |
| `0x46bf30` | SaveTelemetry | — | PARAM | No |
| `0x46c094` | LoadTelemetry | — | PARAM | No |
| `0x46c0bc` | LoadTelemetry | — | PARAM | No |
| `0x46c17c` | LoadTelemetry | — | PARAM | No |
