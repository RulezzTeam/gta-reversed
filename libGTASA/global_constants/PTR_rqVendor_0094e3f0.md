# Global `PTR_rqVendor_0094e3f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e3f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 61 99 00 00 00 00 00`

**Decoded Value:** `00996148`

### C-like Declaration

```c
// Global Variable: PTR_rqVendor_0094e3f0
// Address:  0x94e3f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 61 99 00 00 00 00 00
// Decoded value:   00996148

pointer PTR_rqVendor_0094e3f0 = 00996148;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x361180` | RQ_Command_rqInit | — | READ | No |
| `0x36147c` | RQ_Command_rqShutdown | — | READ | No |
| `0x3614a0` | RQGetVendor | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x996148` | — | — | — | DATA | No |
