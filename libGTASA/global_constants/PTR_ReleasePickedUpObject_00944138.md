# Global `PTR_ReleasePickedUpObject_00944138`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944138` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc a3 5f 00 00 00 00 00`

**Decoded Value:** `005fa3cc`

### C-like Declaration

```c
// Global Variable: PTR_ReleasePickedUpObject_00944138
// Address:  0x944138
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc a3 5f 00 00 00 00 00
// Decoded value:   005fa3cc

pointer PTR_ReleasePickedUpObject_00944138 = 005fa3cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326114` | CRope::ReleasePickedUpObject | CRope | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5fa3cc` | CRope::ReleasePickedUpObject | — | — | DATA | No |
