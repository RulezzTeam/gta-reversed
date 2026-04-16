# Global `PTR_m_DrivingCounter_0094b240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b240` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 6b cd 00 00 00 00 00`

**Decoded Value:** `00cd6b34`

### C-like Declaration

```c
// Global Variable: PTR_m_DrivingCounter_0094b240
// Address:  0x94b240
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 6b cd 00 00 00 00 00
// Decoded value:   00cd6b34

pointer PTR_m_DrivingCounter_0094b240 = 00cd6b34;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fa80c` | CStats::Init | CStats | READ | No |
| `0x5ff214` | CStats::UpdateStatsWhenDriving | CStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd6b34` | — | — | — | DATA | No |
