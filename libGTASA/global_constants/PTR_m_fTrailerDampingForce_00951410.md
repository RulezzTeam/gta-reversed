# Global `PTR_m_fTrailerDampingForce_00951410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951410` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 dc 98 00 00 00 00 00`

**Decoded Value:** `0098dc68`

### C-like Declaration

```c
// Global Variable: PTR_m_fTrailerDampingForce_00951410
// Address:  0x951410
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 dc 98 00 00 00 00 00
// Decoded value:   0098dc68

pointer PTR_m_fTrailerDampingForce_00951410 = 0098dc68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x79f134` | CTrailer::ProcessSuspension | CTrailer | READ | No |
| `0x79f1c8` | CTrailer::ProcessSuspension | CTrailer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98dc68` | — | — | — | DATA | No |
