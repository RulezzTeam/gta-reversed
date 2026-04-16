# Global `PTR_m_snPreviousTimeInMillisecondsNonClipped_0094cc30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cc30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc574`

### C-like Declaration

```c
// Global Variable: PTR_m_snPreviousTimeInMillisecondsNonClipped_0094cc30
// Address:  0x94cc30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 c5 cd 00 00 00 00 00
// Decoded value:   00cdc574

pointer PTR_m_snPreviousTimeInMillisecondsNonClipped_0094cc30 = 00cdc574;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x60490c` | CTimer::Stop | CTimer | READ | No |
| `0x604428` | CTimer::Initialise | CTimer | READ | No |
| `0x604530` | CTimer::Update | CTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc574` | — | — | — | DATA | No |
