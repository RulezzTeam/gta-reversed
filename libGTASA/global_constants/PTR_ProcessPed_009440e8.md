# Global `PTR_ProcessPed_009440e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9440e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 6a 6f 00 00 00 00 00`

**Decoded Value:** `006f6a80`

### C-like Declaration

```c
// Global Variable: PTR_ProcessPed_009440e8
// Address:  0x9440e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 6a 6f 00 00 00 00 00
// Decoded value:   006f6a80

pointer PTR_ProcessPed_009440e8 = 006f6a80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326074` | CTaskSimpleTogglePedThreatScanner::ProcessPed | CTaskSimpleTogglePedThreatScanner | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f6a80` | CTaskSimpleTogglePedThreatScanner::ProcessPed | — | — | DATA | No |
