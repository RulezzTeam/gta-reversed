# Global `PTR_PreRender_00942730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942730` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 bd 5c 00 00 00 00 00`

**Decoded Value:** `005cbdc0`

### C-like Declaration

```c
// Global Variable: PTR_PreRender_00942730
// Address:  0x942730
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 bd 5c 00 00 00 00 00
// Decoded value:   005cbdc0

pointer PTR_PreRender_00942730 = 005cbdc0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322d04` | CEntity::PreRender | CEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5cbdc0` | CEntity::PreRender | — | — | DATA | No |
