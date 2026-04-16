# Global `PTR_m_nDeadFrames_00951820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951820` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 e7 9b 00 00 00 00 00`

**Decoded Value:** `009be710`

### C-like Declaration

```c
// Global Variable: PTR_m_nDeadFrames_00951820
// Address:  0x951820
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 e7 9b 00 00 00 00 00
// Decoded value:   009be710

pointer PTR_m_nDeadFrames_00951820 = 009be710;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4423c4` | CHID::CHID | CHID | READ | No |
| `0x468304` | Menu_SwitchOffToGame | — | READ | No |
| `0x446850` | CHID::IsPressed | CHID | READ | No |
| `0x446804` | CHID::IsJustPressed | CHID | READ | No |
| `0x4468a4` | CHID::IsReleased | CHID | READ | No |
| `0x446978` | CHID::IsReleasedNegative | CHID | READ | No |
| `0x44692c` | CHID::IsReleasedPositive | CHID | READ | No |
| `0x4469c4` | CHID::IsPressedPositive | CHID | READ | No |
| `0x446a10` | CHID::IsPressedNegative | CHID | READ | No |
| `0x44676c` | CHID::IsDoubleTapped | CHID | READ | No |
| `0x4467d0` | CHID::Update | CHID | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be710` | — | — | — | DATA | No |
