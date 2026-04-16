# Global `aAttributeZones`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21976` |
| **Type** | `CAttributeZone[1300]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 23400 bytes |

## Comments

**EOL Comment:** zonecull.h:118

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aAttributeZones
// Address:  0xe21976
// Type:     CAttributeZone[1300]
// Size:     23400 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  zonecull.h:118


CAttributeZone[1300] aAttributeZones;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d120` | — | — | DATA | No |
| `0x7f3c98` | CCullZones::FindAttributesForCoors | CCullZones | READ | No |
| `0x7f4170` | CCullZones::FindZoneWithStairsAttributeForPlayer | CCullZones | READ | No |
| `0x7f4134` | CCullZones::FindZoneWithStairsAttributeForPlayer | CCullZones | DATA | No |
| `0x7f42f4` | CCullZones::AddCullZone | CCullZones | DATA | No |
