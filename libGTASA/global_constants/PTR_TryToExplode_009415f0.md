# Global `PTR_TryToExplode_009415f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9415f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc e9 63 00 00 00 00 00`

**Decoded Value:** `0063e9dc`

### C-like Declaration

```c
// Global Variable: PTR_TryToExplode_009415f0
// Address:  0x9415f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc e9 63 00 00 00 00 00
// Decoded value:   0063e9dc

pointer PTR_TryToExplode_009415f0 = 0063e9dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320a84` | CObject::TryToExplode | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63e9dc` | CObject::TryToExplode | — | — | DATA | No |
