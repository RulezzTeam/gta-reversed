# Global `PTR_Process_0093f3f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f3f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 21 54 00 00 00 00 00`

**Decoded Value:** `005421ac`

### C-like Declaration

```c
// Global Variable: PTR_Process_0093f3f0
// Address:  0x93f3f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 21 54 00 00 00 00 00
// Decoded value:   005421ac

pointer PTR_Process_0093f3f0 = 005421ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c684` | CInformGroupEventQueue::Process | CInformGroupEventQueue | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5421ac` | CInformGroupEventQueue::Process | — | — | DATA | No |
