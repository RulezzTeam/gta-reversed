# Global `PTR_m_FatCounter_0094aa38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94aa38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 6b cd 00 00 00 00 00`

**Decoded Value:** `00cd6b44`

### C-like Declaration

```c
// Global Variable: PTR_m_FatCounter_0094aa38
// Address:  0x94aa38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 6b cd 00 00 00 00 00
// Decoded value:   00cd6b44

pointer PTR_m_FatCounter_0094aa38 = 00cd6b44;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fa83c` | CStats::Init | CStats | READ | No |
| `0x5fe7f4` | CStats::UpdateFatAndMuscleStats | CStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd6b44` | — | — | — | DATA | No |
