# Global `PTR_m_snPPreviousTimeInMilliseconds_00951a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951a90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc568`

### C-like Declaration

```c
// Global Variable: PTR_m_snPPreviousTimeInMilliseconds_00951a90
// Address:  0x951a90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 c5 cd 00 00 00 00 00
// Decoded value:   00cdc568

pointer PTR_m_snPPreviousTimeInMilliseconds_00951a90 = 00cdc568;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6048e0` | CTimer::Stop | CTimer | READ | No |
| `0x604410` | CTimer::Initialise | CTimer | READ | No |
| `0x604500` | CTimer::Update | CTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc568` | — | — | — | DATA | No |
