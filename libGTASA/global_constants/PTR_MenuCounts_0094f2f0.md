# Global `PTR_MenuCounts_0094f2f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f2f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 0a 9d 00 00 00 00 00`

**Decoded Value:** `009d0a90`

### C-like Declaration

```c
// Global Variable: PTR_MenuCounts_0094f2f0
// Address:  0x94f2f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 0a 9d 00 00 00 00 00
// Decoded value:   009d0a90

pointer PTR_MenuCounts_0094f2f0 = 009d0a90;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x46bc60` | SaveMenuStats | — | READ | No |
| `0x46bc0c` | AddMenuStat | — | READ | No |
| `0x46bc3c` | ClearMenuStats | — | READ | No |
| `0x46bcc4` | LoadMenuStats | — | READ | No |
| `0x46befc` | SaveTelemetry | — | READ | No |
| `0x46c088` | LoadTelemetry | — | READ | No |
| `0x46c17c` | LoadTelemetry | — | READ | No |
| `0x46b3a8` | DoProfileStats | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9d0a90` | — | — | — | DATA | No |
