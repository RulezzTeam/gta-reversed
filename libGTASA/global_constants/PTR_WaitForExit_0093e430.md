# Global `PTR_WaitForExit_0093e430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e430` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 6c 58 00 00 00 00 00`

**Decoded Value:** `00586cac`

### C-like Declaration

```c
// Global Variable: PTR_WaitForExit_0093e430
// Address:  0x93e430
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 6c 58 00 00 00 00 00
// Decoded value:   00586cac

pointer PTR_WaitForExit_0093e430 = 00586cac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a704` | CAEStreamThread::WaitForExit | CAEStreamThread | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x586cac` | CAEStreamThread::WaitForExit | — | — | DATA | No |
