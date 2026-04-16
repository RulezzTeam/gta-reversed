# Global `PTR_rqRenderer_0094cdf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cdf0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 61 99 00 00 00 00 00`

**Decoded Value:** `00996150`

### C-like Declaration

```c
// Global Variable: PTR_rqRenderer_0094cdf0
// Address:  0x94cdf0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 61 99 00 00 00 00 00
// Decoded value:   00996150

pointer PTR_rqRenderer_0094cdf0 = 00996150;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x36119c` | RQ_Command_rqInit | — | READ | No |
| `0x36148c` | RQ_Command_rqShutdown | — | READ | No |
| `0x3614b0` | RQGetRenderer | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x996150` | — | — | — | DATA | No |
