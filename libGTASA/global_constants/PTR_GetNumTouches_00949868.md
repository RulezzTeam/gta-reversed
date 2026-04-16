# Global `PTR_GetNumTouches_00949868`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949868` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc f9 46 00 00 00 00 00`

**Decoded Value:** `0046f9dc`

### C-like Declaration

```c
// Global Variable: PTR_GetNumTouches_00949868
// Address:  0x949868
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc f9 46 00 00 00 00 00
// Decoded value:   0046f9dc

pointer PTR_GetNumTouches_00949868 = 0046f9dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330f74` | CTouchInterface::GetNumTouches | CTouchInterface | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x46f9dc` | CTouchInterface::GetNumTouches | — | — | DATA | No |
