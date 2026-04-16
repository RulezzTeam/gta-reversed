# Global `PTR_sm_network_up_0094c958`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c958` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 1c d3 00 00 00 00 00`

**Decoded Value:** `00d31cec`

### C-like Declaration

```c
// Global Variable: PTR_sm_network_up_0094c958
// Address:  0x94c958
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 1c d3 00 00 00 00 00
// Decoded value:   00d31cec

pointer PTR_sm_network_up_0094c958 = 00d31cec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x63932c` | CNetworkPC::IsNetworkUp | CNetworkPC | READ | No |
| `0x639318` | CNetworkPC::SetNetworkUp | CNetworkPC | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd31cec` | — | — | — | DATA | No |
