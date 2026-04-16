# Global `PTR_SayPedless_00946648`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946648` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 ba 59 00 00 00 00 00`

**Decoded Value:** `0059bac4`

### C-like Declaration

```c
// Global Variable: PTR_SayPedless_00946648
// Address:  0x946648
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 ba 59 00 00 00 00 00
// Decoded value:   0059bac4

pointer PTR_SayPedless_00946648 = 0059bac4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ab34` | CAudioEngine::SayPedless | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59bac4` | CAudioEngine::SayPedless | — | — | DATA | No |
