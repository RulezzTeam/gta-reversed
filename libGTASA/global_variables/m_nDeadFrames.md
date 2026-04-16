# Global `m_nDeadFrames`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be710` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** HID.h:199

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nDeadFrames
// Address:  0x9be710
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  HID.h:199


int m_nDeadFrames;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951820` | — | — | DATA | No |
| `0x4423e0` | CHID::CHID | CHID | WRITE | No |
| `0x46830c` | Menu_SwitchOffToGame | — | WRITE | No |
| `0x446858` | CHID::IsPressed | CHID | READ | No |
| `0x446808` | CHID::IsJustPressed | CHID | READ | No |
| `0x4468a8` | CHID::IsReleased | CHID | READ | No |
| `0x44697c` | CHID::IsReleasedNegative | CHID | READ | No |
| `0x446930` | CHID::IsReleasedPositive | CHID | READ | No |
| `0x4469c8` | CHID::IsPressedPositive | CHID | READ | No |
| `0x446a14` | CHID::IsPressedNegative | CHID | READ | No |
| `0x446770` | CHID::IsDoubleTapped | CHID | READ | No |
| `0x4467d4` | CHID::Update | CHID | READ | No |
| `0x4467e8` | CHID::Update | CHID | WRITE | No |
