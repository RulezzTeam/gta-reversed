# Global `PTR_LastGaragePlayerWasIn_0094be78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94be78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 55 a8 00 00 00 00 00`

**Decoded Value:** `00a855a8`

### C-like Declaration

```c
// Global Variable: PTR_LastGaragePlayerWasIn_0094be78
// Address:  0x94be78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 55 a8 00 00 00 00 00
// Decoded value:   00a855a8

pointer PTR_LastGaragePlayerWasIn_0094be78 = 00a855a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d3e24` | CGarages::Init | CGarages | READ | No |
| `0x4d6a38` | CGarage::Update | CGarage | READ | No |
| `0x4d620c` | CGarage::Update | CGarage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa855a8` | — | — | — | DATA | No |
