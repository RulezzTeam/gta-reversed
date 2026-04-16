# Global `PTR_m_snPPPPreviousTimeInMilliseconds_00950960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950960` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc570`

### C-like Declaration

```c
// Global Variable: PTR_m_snPPPPreviousTimeInMilliseconds_00950960
// Address:  0x950960
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 c5 cd 00 00 00 00 00
// Decoded value:   00cdc570

pointer PTR_m_snPPPPreviousTimeInMilliseconds_00950960 = 00cdc570;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ebd98` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x6048c8` | CTimer::Stop | CTimer | READ | No |
| `0x6043f8` | CTimer::Initialise | CTimer | READ | No |
| `0x6044f0` | CTimer::Update | CTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc570` | — | — | — | DATA | No |
