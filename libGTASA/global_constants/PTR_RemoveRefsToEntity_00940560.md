# Global `PTR_RemoveRefsToEntity_00940560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940560` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 9c 5e 00 00 00 00 00`

**Decoded Value:** `005e9c78`

### C-like Declaration

```c
// Global Variable: PTR_RemoveRefsToEntity_00940560
// Address:  0x940560
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 9c 5e 00 00 00 00 00
// Decoded value:   005e9c78

pointer PTR_RemoveRefsToEntity_00940560 = 005e9c78;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e964` | CPhysical::RemoveRefsToEntity | CPhysical | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5e9c78` | CPhysical::RemoveRefsToEntity | — | — | DATA | No |
