# Global `PTR_BankVansCollected_0094aef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94aef0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 55 a8 00 00 00 00 00`

**Decoded Value:** `00a85584`

### C-like Declaration

```c
// Global Variable: PTR_BankVansCollected_0094aef0
// Address:  0x94aef0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 55 a8 00 00 00 00 00
// Decoded value:   00a85584

pointer PTR_BankVansCollected_0094aef0 = 00a85584;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d3e78` | CGarages::Init | CGarages | READ | No |
| `0x67d270` | CGarages::Load | CGarages | READ | No |
| `0x67cef8` | CGarages::Save | CGarages | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa85584` | — | — | — | DATA | No |
