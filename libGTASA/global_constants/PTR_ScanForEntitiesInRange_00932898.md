# Global `PTR_ScanForEntitiesInRange_00932898`

| Property | Value |
| -------- | ----- |
| **Address** | `0x932898` |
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
// Global Variable: PTR_ScanForEntitiesInRange_00932898
// Address:  0x932898
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): d4 5d 6b 00 00 00 00 00
// Decoded value:   006b5dd4

pointer PTR_ScanForEntitiesInRange_00932898 = 006b5dd4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6b7d88` | CObjectPotentialCollisionScanner::ScanForObjectPotentialCollisionEvents | CObjectPotentialCollisionScanner | DATA | No |
| `0x6b5d54` | CEntityScanner::CEntityScanner | CEntityScanner | DATA | No |
| `0x6bc828` | CEntityScanner::~CEntityScanner | CEntityScanner | DATA | No |
| `0x6bc74c` | CPedIntelligence::~CPedIntelligence | CPedIntelligence | DATA | No |
| `0x6bc798` | CPedIntelligence::~CPedIntelligence | CPedIntelligence | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6b5dd4` | CEntityScanner::ScanForEntitiesInRange | — | — | DATA | No |
