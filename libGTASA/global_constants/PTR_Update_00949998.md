# Global `PTR_Update_00949998`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949998` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 f2 7f 00 00 00 00 00`

**Decoded Value:** `007ff218`

### C-like Declaration

```c
// Global Variable: PTR_Update_00949998
// Address:  0x949998
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 f2 7f 00 00 00 00 00
// Decoded value:   007ff218

pointer PTR_Update_00949998 = 007ff218;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3311d4` | CProjectileInfo::Update | CProjectileInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7ff218` | CProjectileInfo::Update | — | — | DATA | No |
