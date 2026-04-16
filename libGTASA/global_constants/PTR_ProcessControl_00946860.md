# Global `PTR_ProcessControl_00946860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946860` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 2b 78 00 00 00 00 00`

**Decoded Value:** `00782bc8`

### C-like Declaration

```c
// Global Variable: PTR_ProcessControl_00946860
// Address:  0x946860
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 2b 78 00 00 00 00 00
// Decoded value:   00782bc8

pointer PTR_ProcessControl_00946860 = 00782bc8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32af64` | CBike::ProcessControl | CBike | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x782bc8` | CBike::ProcessControl | — | — | DATA | No |
