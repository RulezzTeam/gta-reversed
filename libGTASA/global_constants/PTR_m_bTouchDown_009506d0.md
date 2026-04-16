# Global `PTR_m_bTouchDown_009506d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9506d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a1 2e 9d 00 00 00 00 00`

**Decoded Value:** `009d2ea1`

### C-like Declaration

```c
// Global Variable: PTR_m_bTouchDown_009506d0
// Address:  0x9506d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a1 2e 9d 00 00 00 00 00
// Decoded value:   009d2ea1

pointer PTR_m_bTouchDown_009506d0 = 009d2ea1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x46fa14` | CTouchInterface::GetNumTouches | CTouchInterface | READ | No |
| `0x46fa58` | CTouchInterface::GetNumTouches | CTouchInterface | READ | No |
| `0x46f4a8` | CTouchInterface::Clear | CTouchInterface | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9d2ea1` | — | — | — | DATA | No |
