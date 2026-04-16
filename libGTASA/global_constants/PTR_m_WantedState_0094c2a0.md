# Global `PTR_m_WantedState_0094c2a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c2a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 0d d2 00 00 00 00 00`

**Decoded Value:** `00d20de4`

### C-like Declaration

```c
// Global Variable: PTR_m_WantedState_0094c2a0
// Address:  0x94c2a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 0d d2 00 00 00 00 00
// Decoded value:   00d20de4

pointer PTR_m_WantedState_0094c2a0 = 00d20de4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61c064` | CHud::ReInitialise | CHud | READ | No |
| `0x61fbe8` | CHud::DrawFadeState | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20de4` | — | — | — | DATA | No |
