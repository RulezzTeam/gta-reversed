# Global `PTR_Shutdown_0093ffb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ffb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 44 60 00 00 00 00 00`

**Decoded Value:** `006044a8`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_0093ffb0
// Address:  0x93ffb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 44 60 00 00 00 00 00
// Decoded value:   006044a8

pointer PTR_Shutdown_0093ffb0 = 006044a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31de04` | CTimer::Shutdown | CTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6044a8` | CTimer::Shutdown | — | — | DATA | No |
