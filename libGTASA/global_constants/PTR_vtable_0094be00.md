# Global `PTR_vtable_0094be00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94be00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 28 93 00 00 00 00 00`

**Decoded Value:** `00932888`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094be00
// Address:  0x94be00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 28 93 00 00 00 00 00
// Decoded value:   00932888

pointer PTR_vtable_0094be00 = 00932888;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6b7d74` | CObjectPotentialCollisionScanner::ScanForObjectPotentialCollisionEvents | CObjectPotentialCollisionScanner | READ | No |
| `0x6b5d3c` | CEntityScanner::CEntityScanner | CEntityScanner | READ | No |
| `0x6bc814` | CEntityScanner::~CEntityScanner | CEntityScanner | READ | No |
| `0x6bc73c` | CPedIntelligence::~CPedIntelligence | CPedIntelligence | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x932888` | — | — | — | DATA | No |
