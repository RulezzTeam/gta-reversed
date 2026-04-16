# Global `PTR_m_DisplayScoreState_0094d8d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d8d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 0d d2 00 00 00 00 00`

**Decoded Value:** `00d20dd4`

### C-like Declaration

```c
// Global Variable: PTR_m_DisplayScoreState_0094d8d0
// Address:  0x94d8d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 0d d2 00 00 00 00 00
// Decoded value:   00d20dd4

pointer PTR_m_DisplayScoreState_0094d8d0 = 00d20dd4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61c054` | CHud::ReInitialise | CHud | READ | No |
| `0x61fc70` | CHud::DrawFadeState | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20dd4` | — | — | — | DATA | No |
