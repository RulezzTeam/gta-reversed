# Global `PTR_telemFileName_0094a598`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a598` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 e7 95 00 00 00 00 00`

**Decoded Value:** `0095e730`

### C-like Declaration

```c
// Global Variable: PTR_telemFileName_0094a598
// Address:  0x94a598
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 e7 95 00 00 00 00 00
// Decoded value:   0095e730

pointer PTR_telemFileName_0094a598 = 0095e730;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x46beb0` | SaveTelemetry | — | READ | No |
| `0x46c020` | LoadTelemetry | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95e730` | — | — | — | DATA | No |
