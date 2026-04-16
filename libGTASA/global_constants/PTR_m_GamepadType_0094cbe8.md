# Global `PTR_m_GamepadType_0094cbe8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cbe8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 dd 95 00 00 00 00 00`

**Decoded Value:** `0095dde0`

### C-like Declaration

```c
// Global Variable: PTR_m_GamepadType_0094cbe8
// Address:  0x94cbe8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 dd 95 00 00 00 00 00
// Decoded value:   0095dde0

pointer PTR_m_GamepadType_0094cbe8 = 0095dde0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x446d0c` | CHID::CheckForInputChange | CHID | READ | No |
| `0x446d3c` | CHID::CheckForInputChange | CHID | READ | No |
| `0x4472b8` | CHID::CheckForInputChange | CHID | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95dde0` | — | — | — | DATA | No |
