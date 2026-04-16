# Global `PTR_m_nMaxTouches_00951a68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951a68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 e7 95 00 00 00 00 00`

**Decoded Value:** `0095e748`

### C-like Declaration

```c
// Global Variable: PTR_m_nMaxTouches_00951a68
// Address:  0x951a68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 e7 95 00 00 00 00 00
// Decoded value:   0095e748

pointer PTR_m_nMaxTouches_00951a68 = 0095e748;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x46f9e0` | CTouchInterface::GetNumTouches | CTouchInterface | READ | No |
| `0x46f3a4` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46c858` | CTouchInterface::LoadTouchControls | CTouchInterface | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95e748` | — | — | — | DATA | No |
