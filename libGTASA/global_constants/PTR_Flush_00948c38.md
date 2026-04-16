# Global `PTR_Flush_00948c38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948c38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 1d 54 00 00 00 00 00`

**Decoded Value:** `00541db4`

### C-like Declaration

```c
// Global Variable: PTR_Flush_00948c38
// Address:  0x948c38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 1d 54 00 00 00 00 00
// Decoded value:   00541db4

pointer PTR_Flush_00948c38 = 00541db4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f714` | CInformGroupEventQueue::Flush | CInformGroupEventQueue | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x541db4` | CInformGroupEventQueue::Flush | — | — | DATA | No |
