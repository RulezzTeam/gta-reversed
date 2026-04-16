# Global `PTR_ScanForEntitiesInRange_00932f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x932f80` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `d4 5d 6b 00 00 00 00 00`

**Decoded Value:** `006b5dd4`

### C-like Declaration

```c
// Global Variable: PTR_ScanForEntitiesInRange_00932f80
// Address:  0x932f80
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): d4 5d 6b 00 00 00 00 00
// Decoded value:   006b5dd4

pointer PTR_ScanForEntitiesInRange_00932f80 = 006b5dd4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6b7bb8` | CObjectPotentialCollisionScanner::ScanForObjectPotentialCollisionEvents | CObjectPotentialCollisionScanner | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6b5dd4` | CEntityScanner::ScanForEntitiesInRange | — | — | DATA | No |
