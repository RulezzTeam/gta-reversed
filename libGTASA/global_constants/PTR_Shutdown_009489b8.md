# Global `PTR_Shutdown_009489b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9489b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `94 98 7b 00 00 00 00 00`

**Decoded Value:** `007b9894`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_009489b8
// Address:  0x9489b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 94 98 7b 00 00 00 00 00
// Decoded value:   007b9894

pointer PTR_Shutdown_009489b8 = 007b9894;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f214` | CWaterLevel::Shutdown | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7b9894` | CWaterLevel::Shutdown | — | — | DATA | No |
