# Global `aTunnelAttributeZones`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe274de` |
| **Type** | `CAttributeZone[40]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 720 bytes |

## Comments

**EOL Comment:** zonecull.h:119

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aTunnelAttributeZones
// Address:  0xe274de
// Type:     CAttributeZone[40]
// Size:     720 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  zonecull.h:119


CAttributeZone[40] aTunnelAttributeZones;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a460` | — | — | DATA | No |
| `0x7f3f7c` | CCullZones::FindTunnelAttributesForCoors | CCullZones | READ | No |
| `0x7f4264` | CCullZones::AddCullZone | CCullZones | DATA | No |
| `0x7f4388` | CCullZones::AddTunnelAttributeZone | CCullZones | DATA | No |
