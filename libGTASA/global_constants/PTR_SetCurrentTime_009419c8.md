# Global `PTR_SetCurrentTime_009419c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9419c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 1f 56 00 00 00 00 00`

**Decoded Value:** `00561fac`

### C-like Declaration

```c
// Global Variable: PTR_SetCurrentTime_009419c8
// Address:  0x9419c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 1f 56 00 00 00 00 00
// Decoded value:   00561fac

pointer PTR_SetCurrentTime_009419c8 = 00561fac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321234` | CAnimBlendAssociation::SetCurrentTime | CAnimBlendAssociation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x561fac` | CAnimBlendAssociation::SetCurrentTime | — | — | DATA | No |
