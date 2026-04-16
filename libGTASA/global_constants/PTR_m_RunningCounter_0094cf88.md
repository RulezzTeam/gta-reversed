# Global `PTR_m_RunningCounter_0094cf88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cf88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 6b cd 00 00 00 00 00`

**Decoded Value:** `00cd6b48`

### C-like Declaration

```c
// Global Variable: PTR_m_RunningCounter_0094cf88
// Address:  0x94cf88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 6b cd 00 00 00 00 00
// Decoded value:   00cd6b48

pointer PTR_m_RunningCounter_0094cf88 = 00cd6b48;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fa848` | CStats::Init | CStats | READ | No |
| `0x5febe4` | CStats::UpdateStatsWhenRunning | CStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd6b48` | — | — | — | DATA | No |
