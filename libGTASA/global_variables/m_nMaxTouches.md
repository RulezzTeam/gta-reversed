# Global `m_nMaxTouches`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95e748` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TouchInterface.h:495

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `04 00 00 00`

**Decoded Value:** `0x4`

### C-like Declaration

```c
// Global Variable: m_nMaxTouches
// Address:  0x95e748
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TouchInterface.h:495

// Raw bytes (hex): 04 00 00 00
// Decoded value:   0x4

int m_nMaxTouches = 0x4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951a68` | — | — | DATA | No |
| `0x46f9e4` | CTouchInterface::GetNumTouches | CTouchInterface | READ | No |
| `0x46f3a8` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f470` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f624` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f7b0` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46c864` | CTouchInterface::LoadTouchControls | CTouchInterface | WRITE | No |
