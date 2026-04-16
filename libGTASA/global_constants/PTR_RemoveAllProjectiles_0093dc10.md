# Global `PTR_RemoveAllProjectiles_0093dc10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93dc10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 00 80 00 00 00 00 00`

**Decoded Value:** `00800068`

### C-like Declaration

```c
// Global Variable: PTR_RemoveAllProjectiles_0093dc10
// Address:  0x93dc10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 00 80 00 00 00 00 00
// Decoded value:   00800068

pointer PTR_RemoveAllProjectiles_0093dc10 = 00800068;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3196c4` | CProjectileInfo::RemoveAllProjectiles | CProjectileInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x800068` | CProjectileInfo::RemoveAllProjectiles | — | — | DATA | No |
