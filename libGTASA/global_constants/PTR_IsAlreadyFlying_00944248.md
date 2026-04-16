# Global `PTR_IsAlreadyFlying_00944248`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944248` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 bd 79 00 00 00 00 00`

**Decoded Value:** `0079bdf8`

### C-like Declaration

```c
// Global Variable: PTR_IsAlreadyFlying_00944248
// Address:  0x944248
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 bd 79 00 00 00 00 00
// Decoded value:   0079bdf8

pointer PTR_IsAlreadyFlying_00944248 = 0079bdf8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326334` | CPlane::IsAlreadyFlying | CPlane | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x79bdf8` | CPlane::IsAlreadyFlying | — | — | DATA | No |
