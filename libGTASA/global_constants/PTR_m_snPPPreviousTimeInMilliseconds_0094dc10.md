# Global `PTR_m_snPPPreviousTimeInMilliseconds_0094dc10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dc10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc56c`

### C-like Declaration

```c
// Global Variable: PTR_m_snPPPreviousTimeInMilliseconds_0094dc10
// Address:  0x94dc10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c c5 cd 00 00 00 00 00
// Decoded value:   00cdc56c

pointer PTR_m_snPPPreviousTimeInMilliseconds_0094dc10 = 00cdc56c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6048d4` | CTimer::Stop | CTimer | READ | No |
| `0x604404` | CTimer::Initialise | CTimer | READ | No |
| `0x6044e0` | CTimer::Update | CTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc56c` | — | — | — | DATA | No |
