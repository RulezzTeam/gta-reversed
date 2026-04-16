# Global `PTR_Initialise_009483c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9483c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 5b 58 00 00 00 00 00`

**Decoded Value:** `00585bbc`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_009483c8
// Address:  0x9483c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 5b 58 00 00 00 00 00
// Decoded value:   00585bbc

pointer PTR_Initialise_009483c8 = 00585bbc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e634` | CAEStreamingChannel::Initialise | CAEStreamingChannel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x585bbc` | CAEStreamingChannel::Initialise | — | — | DATA | No |
