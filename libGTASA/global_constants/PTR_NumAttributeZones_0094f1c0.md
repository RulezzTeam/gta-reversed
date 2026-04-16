# Global `PTR_NumAttributeZones_0094f1c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f1c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 19 e2 00 00 00 00 00`

**Decoded Value:** `00e21960`

### C-like Declaration

```c
// Global Variable: PTR_NumAttributeZones_0094f1c0
// Address:  0x94f1c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 19 e2 00 00 00 00 00
// Decoded value:   00e21960

pointer PTR_NumAttributeZones_0094f1c0 = 00e21960;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f3b7c` | CCullZones::Init | CCullZones | READ | No |
| `0x7f3c48` | CCullZones::FindAttributesForCoors | CCullZones | READ | No |
| `0x7f4120` | CCullZones::FindZoneWithStairsAttributeForPlayer | CCullZones | READ | No |
| `0x7f42c8` | CCullZones::AddCullZone | CCullZones | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe21960` | — | — | — | DATA | No |
