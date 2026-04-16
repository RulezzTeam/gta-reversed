# Global `PTR_m_BikeCounter_0094dc78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dc78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 6b cd 00 00 00 00 00`

**Decoded Value:** `00cd6b40`

### C-like Declaration

```c
// Global Variable: PTR_m_BikeCounter_0094dc78
// Address:  0x94dc78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 6b cd 00 00 00 00 00
// Decoded value:   00cd6b40

pointer PTR_m_BikeCounter_0094dc78 = 00cd6b40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fa830` | CStats::Init | CStats | READ | No |
| `0x5ff4dc` | CStats::UpdateStatsWhenOnMotorBike | CStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd6b40` | — | — | — | DATA | No |
