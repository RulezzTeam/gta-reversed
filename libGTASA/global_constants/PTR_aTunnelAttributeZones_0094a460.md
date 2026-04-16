# Global `PTR_aTunnelAttributeZones_0094a460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a460` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `de 74 e2 00 00 00 00 00`

**Decoded Value:** `00e274de`

### C-like Declaration

```c
// Global Variable: PTR_aTunnelAttributeZones_0094a460
// Address:  0x94a460
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): de 74 e2 00 00 00 00 00
// Decoded value:   00e274de

pointer PTR_aTunnelAttributeZones_0094a460 = 00e274de;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f3f40` | CCullZones::FindTunnelAttributesForCoors | CCullZones | READ | No |
| `0x7f4250` | CCullZones::AddCullZone | CCullZones | READ | No |
| `0x7f4364` | CCullZones::AddTunnelAttributeZone | CCullZones | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe274de` | — | — | — | DATA | No |
