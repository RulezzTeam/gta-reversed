# Global `PTR_IsProjectileInRange_0093ee98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ee98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 fe 7f 00 00 00 00 00`

**Decoded Value:** `007ffef0`

### C-like Declaration

```c
// Global Variable: PTR_IsProjectileInRange_0093ee98
// Address:  0x93ee98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 fe 7f 00 00 00 00 00
// Decoded value:   007ffef0

pointer PTR_IsProjectileInRange_0093ee98 = 007ffef0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31bbd4` | CProjectileInfo::IsProjectileInRange | CProjectileInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7ffef0` | CProjectileInfo::IsProjectileInRange | — | — | DATA | No |
