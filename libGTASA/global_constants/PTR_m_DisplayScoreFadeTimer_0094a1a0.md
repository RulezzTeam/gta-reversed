# Global `PTR_m_DisplayScoreFadeTimer_0094a1a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a1a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 0d d2 00 00 00 00 00`

**Decoded Value:** `00d20dd0`

### C-like Declaration

```c
// Global Variable: PTR_m_DisplayScoreFadeTimer_0094a1a0
// Address:  0x94a1a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 0d d2 00 00 00 00 00
// Decoded value:   00d20dd0

pointer PTR_m_DisplayScoreFadeTimer_0094a1a0 = 00d20dd0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61c128` | CHud::ReInitialise | CHud | READ | No |
| `0x61fc78` | CHud::DrawFadeState | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20dd0` | — | — | — | DATA | No |
