# Global `PTR_RemoveIfThisIsAProjectile_009402a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9402a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c 01 80 00 00 00 00 00`

**Decoded Value:** `0080013c`

### C-like Declaration

```c
// Global Variable: PTR_RemoveIfThisIsAProjectile_009402a0
// Address:  0x9402a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c 01 80 00 00 00 00 00
// Decoded value:   0080013c

pointer PTR_RemoveIfThisIsAProjectile_009402a0 = 0080013c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e3e4` | CProjectileInfo::RemoveIfThisIsAProjectile | CProjectileInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x80013c` | CProjectileInfo::RemoveIfThisIsAProjectile | — | — | DATA | No |
