# Global `PTR_RemoveDetonatorProjectiles_00943280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943280` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 ee 7f 00 00 00 00 00`

**Decoded Value:** `007feef4`

### C-like Declaration

```c
// Global Variable: PTR_RemoveDetonatorProjectiles_00943280
// Address:  0x943280
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 ee 7f 00 00 00 00 00
// Decoded value:   007feef4

pointer PTR_RemoveDetonatorProjectiles_00943280 = 007feef4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3243a4` | CProjectileInfo::RemoveDetonatorProjectiles | CProjectileInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7feef4` | CProjectileInfo::RemoveDetonatorProjectiles | — | — | DATA | No |
