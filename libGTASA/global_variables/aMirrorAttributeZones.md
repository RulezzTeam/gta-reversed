# Global `aMirrorAttributeZones`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe277b0` |
| **Type** | `CMirrorAttributeZone[72]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1728 bytes |

## Comments

**EOL Comment:** zonecull.h:120

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aMirrorAttributeZones
// Address:  0xe277b0
// Type:     CMirrorAttributeZone[72]
// Size:     1728 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  zonecull.h:120


CMirrorAttributeZone[72] aMirrorAttributeZones;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951278` | — | — | DATA | No |
| `0x7f4070` | CCullZones::FindMirrorAttributesForCoors | CCullZones | READ | No |
| `0x7f403c` | CCullZones::FindMirrorAttributesForCoors | CCullZones | DATA | No |
| `0x7f4420` | CCullZones::AddMirrorAttributeZone | CCullZones | DATA | No |
