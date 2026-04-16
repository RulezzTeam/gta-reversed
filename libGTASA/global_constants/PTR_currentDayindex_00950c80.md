# Global `PTR_currentDayindex_00950c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950c80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 0b 9d 00 00 00 00 00`

**Decoded Value:** `009d0bec`

### C-like Declaration

```c
// Global Variable: PTR_currentDayindex_00950c80
// Address:  0x950c80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 0b 9d 00 00 00 00 00
// Decoded value:   009d0bec

pointer PTR_currentDayindex_00950c80 = 009d0bec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x46bd88` | SaveUsage | — | READ | No |
| `0x46be40` | LoadUsage | — | READ | No |
| `0x46bf94` | SaveTelemetry | — | READ | No |
| `0x46c120` | LoadTelemetry | — | READ | No |
| `0x46b74c` | updateUsage | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9d0bec` | — | — | — | DATA | No |
