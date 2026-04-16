# Global `PTR_m_vecCachedPos_0094c868`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c868` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 2e 9d 00 00 00 00 00`

**Decoded Value:** `009d2ea8`

### C-like Declaration

```c
// Global Variable: PTR_m_vecCachedPos_0094c868
// Address:  0x94c868
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 2e 9d 00 00 00 00 00
// Decoded value:   009d2ea8

pointer PTR_m_vecCachedPos_0094c868 = 009d2ea8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x332ba8` | _GLOBAL__sub_I_TouchInterface.cpp | — | READ | No |
| `0x4711ec` | CTouchInterface::IsDoubleTapped | CTouchInterface | READ | No |
| `0x46f9cc` | CTouchInterface::GetTouchPosition | CTouchInterface | READ | No |
| `0x46f3b8` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f61c` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f7ac` | CTouchInterface::Clear | CTouchInterface | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9d2ea8` | — | — | — | DATA | No |
