# Global `PTR_GetObject_009453c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9453c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 24 5f 00 00 00 00 00`

**Decoded Value:** `005f2468`

### C-like Declaration

```c
// Global Variable: PTR_GetObject_009453c8
// Address:  0x9453c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 24 5f 00 00 00 00 00
// Decoded value:   005f2468

pointer PTR_GetObject_009453c8 = 005f2468;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328634` | CPools::GetObject | CPools | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f2468` | CPools::GetObject | — | — | DATA | No |
