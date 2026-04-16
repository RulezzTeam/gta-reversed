# Global `PTR_aAttributeZones_0094d120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d120` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `76 19 e2 00 00 00 00 00`

**Decoded Value:** `00e21976`

### C-like Declaration

```c
// Global Variable: PTR_aAttributeZones_0094d120
// Address:  0x94d120
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 76 19 e2 00 00 00 00 00
// Decoded value:   00e21976

pointer PTR_aAttributeZones_0094d120 = 00e21976;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f3c5c` | CCullZones::FindAttributesForCoors | CCullZones | READ | No |
| `0x7f4134` | CCullZones::FindZoneWithStairsAttributeForPlayer | CCullZones | READ | No |
| `0x7f42d0` | CCullZones::AddCullZone | CCullZones | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe21976` | — | — | — | DATA | No |
