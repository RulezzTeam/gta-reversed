# Global `BOUNCE_HANGING_DAMP_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cfb4` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** door.h:164

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `48 e1 7a 3f`

**Decoded Value:** `0.9800000`

### C-like Declaration

```c
// Global Variable: BOUNCE_HANGING_DAMP_MULT
// Address:  0x98cfb4
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  door.h:164

// Raw bytes (hex): 48 e1 7a 3f
// Decoded value:   0.9800000

float BOUNCE_HANGING_DAMP_MULT = 0.9800000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d160` | — | — | DATA | No |
| `0x791be0` | CBouncingPanel::ProcessPanel | CBouncingPanel | READ | No |
