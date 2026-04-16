# Global `bPoliceHelisAllowed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc0c` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Heli.h:46

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: bPoliceHelisAllowed
// Address:  0x98dc0c
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Heli.h:46

// Raw bytes (hex): 01
// Decoded value:   True

bool bPoliceHelisAllowed = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a1d0` | — | — | DATA | No |
| `0x796d50` | CHeli::SwitchPoliceHelis | CHeli | WRITE | No |
| `0x795600` | CHeli::InitHelis | CHeli | WRITE | No |
| `0x7956d8` | CHeli::UpdateHelis | CHeli | READ | No |
