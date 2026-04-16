# Global `PTR_ms_fDistFromLeaderCanStop_0094e6b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e6b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 08 86 00 00 00 00 00`

**Decoded Value:** `00860848`

### C-like Declaration

```c
// Global Variable: PTR_ms_fDistFromLeaderCanStop_0094e6b0
// Address:  0x94e6b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 08 86 00 00 00 00 00
// Decoded value:   00860848

pointer PTR_ms_fDistFromLeaderCanStop_0094e6b0 = 00860848;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55322c` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | READ | No |
| `0x55329c` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | READ | No |
| `0x552994` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x860848` | — | — | — | DATA | No |
