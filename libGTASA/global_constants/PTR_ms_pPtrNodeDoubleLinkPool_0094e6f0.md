# Global `PTR_ms_pPtrNodeDoubleLinkPool_0094e6f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e6f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 3b cc 00 00 00 00 00`

**Decoded Value:** `00cc3ba8`

### C-like Declaration

```c
// Global Variable: PTR_ms_pPtrNodeDoubleLinkPool_0094e6f0
// Address:  0x94e6f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 3b cc 00 00 00 00 00
// Decoded value:   00cc3ba8

pointer PTR_ms_pPtrNodeDoubleLinkPool_0094e6f0 = 00cc3ba8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f28b0` | CPtrNodeDoubleLink::operator_new | CPtrNodeDoubleLink | READ | No |
| `0x5f2934` | CPtrNodeDoubleLink::operator_delete | CPtrNodeDoubleLink | READ | No |
| `0x5f2a08` | CPtrListDoubleLink::Flush | CPtrListDoubleLink | READ | No |
| `0x5f1dac` | CPools::ShutDown | CPools | READ | No |
| `0x5f14a8` | CPools::Initialise | CPools | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3ba8` | — | — | — | DATA | No |
