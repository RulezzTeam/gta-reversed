# Global `PTR_LoadTelemetry_009415c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9415c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 bf 46 00 00 00 00 00`

**Decoded Value:** `0046bff0`

### C-like Declaration

```c
// Global Variable: PTR_LoadTelemetry_009415c8
// Address:  0x9415c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 bf 46 00 00 00 00 00
// Decoded value:   0046bff0

pointer PTR_LoadTelemetry_009415c8 = 0046bff0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320a34` | LoadTelemetry | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x46bff0` | LoadTelemetry | — | — | DATA | No |
