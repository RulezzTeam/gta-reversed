# Global `PTR_AddProjectile_00943070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943070` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c e5 7f 00 00 00 00 00`

**Decoded Value:** `007fe51c`

### C-like Declaration

```c
// Global Variable: PTR_AddProjectile_00943070
// Address:  0x943070
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c e5 7f 00 00 00 00 00
// Decoded value:   007fe51c

pointer PTR_AddProjectile_00943070 = 007fe51c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323f84` | CProjectileInfo::AddProjectile | CProjectileInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fe51c` | CProjectileInfo::AddProjectile | — | — | DATA | No |
