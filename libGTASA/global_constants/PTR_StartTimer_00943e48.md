# Global `PTR_StartTimer_00943e48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943e48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 73 5d 00 00 00 00 00`

**Decoded Value:** `005d7398`

### C-like Declaration

```c
// Global Variable: PTR_StartTimer_00943e48
// Address:  0x943e48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 73 5d 00 00 00 00 00
// Decoded value:   005d7398

pointer PTR_StartTimer_00943e48 = 005d7398;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325b34` | CLoadMonitor::StartTimer | CLoadMonitor | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7398` | CLoadMonitor::StartTimer | — | — | DATA | No |
