# Global `PTR_aMirrorAttributeZones_00951278`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951278` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 77 e2 00 00 00 00 00`

**Decoded Value:** `00e277b0`

### C-like Declaration

```c
// Global Variable: PTR_aMirrorAttributeZones_00951278
// Address:  0x951278
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 77 e2 00 00 00 00 00
// Decoded value:   00e277b0

pointer PTR_aMirrorAttributeZones_00951278 = 00e277b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f403c` | CCullZones::FindMirrorAttributesForCoors | CCullZones | READ | No |
| `0x7f43fc` | CCullZones::AddMirrorAttributeZone | CCullZones | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe277b0` | — | — | — | DATA | No |
