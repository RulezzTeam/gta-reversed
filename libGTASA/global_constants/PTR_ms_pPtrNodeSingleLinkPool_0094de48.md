# Global `PTR_ms_pPtrNodeSingleLinkPool_0094de48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94de48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 3b cc 00 00 00 00 00`

**Decoded Value:** `00cc3ba0`

### C-like Declaration

```c
// Global Variable: PTR_ms_pPtrNodeSingleLinkPool_0094de48
// Address:  0x94de48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 3b cc 00 00 00 00 00
// Decoded value:   00cc3ba0

pointer PTR_ms_pPtrNodeSingleLinkPool_0094de48 = 00cc3ba0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f2874` | CPtrNodeSingleLink::operator_delete | CPtrNodeSingleLink | READ | No |
| `0x5f2984` | CPtrListSingleLink::Flush | CPtrListSingleLink | READ | No |
| `0x5f27f4` | CPtrNodeSingleLink::operator_new | CPtrNodeSingleLink | READ | No |
| `0x5f1d54` | CPools::ShutDown | CPools | READ | No |
| `0x5f140c` | CPools::Initialise | CPools | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3ba0` | — | — | — | DATA | No |
