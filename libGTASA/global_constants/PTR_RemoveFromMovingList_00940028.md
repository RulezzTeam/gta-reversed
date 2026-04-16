# Global `PTR_RemoveFromMovingList_00940028`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940028` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 0c 5e 00 00 00 00 00`

**Decoded Value:** `005e0c18`

### C-like Declaration

```c
// Global Variable: PTR_RemoveFromMovingList_00940028
// Address:  0x940028
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 0c 5e 00 00 00 00 00
// Decoded value:   005e0c18

pointer PTR_RemoveFromMovingList_00940028 = 005e0c18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31def4` | CPhysical::RemoveFromMovingList | CPhysical | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5e0c18` | CPhysical::RemoveFromMovingList | — | — | DATA | No |
