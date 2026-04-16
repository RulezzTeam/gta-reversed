# Global `PTR_gbFirstPersonRunThisFrame_00950670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950670` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 a4 cb 00 00 00 00 00`

**Decoded Value:** `00cba4f0`

### C-like Declaration

```c
// Global Variable: PTR_gbFirstPersonRunThisFrame_00950670
// Address:  0x950670
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 a4 cb 00 00 00 00 00
// Decoded value:   00cba4f0

pointer PTR_gbFirstPersonRunThisFrame_00950670 = 00cba4f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a8134` | CCam::Process_1stPerson | CCam | READ | No |
| `0x59f758` | CCam::Process | CCam | READ | No |
| `0x5f65b0` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcba4f0` | — | — | — | DATA | No |
