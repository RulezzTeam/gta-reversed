# Global `m_sGunFlashBlendStart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98bdf8` |
| **Type** | `uint16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** Ped.h:709

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `10 27`

**Decoded Value:** `0x2710`

### C-like Declaration

```c
// Global Variable: m_sGunFlashBlendStart
// Address:  0x98bdf8
// Type:     uint16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Ped.h:709

// Raw bytes (hex): 10 27
// Decoded value:   0x2710

word m_sGunFlashBlendStart = 0x2710;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e590` | — | — | DATA | No |
| `0x69bcd8` | CPed::DoGunFlash | CPed | READ | No |
| `0x69bdc0` | CPed::SetGunFlashAlpha | CPed | READ | No |
