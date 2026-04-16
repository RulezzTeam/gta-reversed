# Global `BOUNCE_HANGING_RETURN_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cfb8` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** door.h:165

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0a d7 a3 3c`

**Decoded Value:** `0.02000000`

### C-like Declaration

```c
// Global Variable: BOUNCE_HANGING_RETURN_MULT
// Address:  0x98cfb8
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  door.h:165

// Raw bytes (hex): 0a d7 a3 3c
// Decoded value:   0.02000000

float BOUNCE_HANGING_RETURN_MULT = 0.02000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b6f0` | — | — | DATA | No |
| `0x791b38` | CBouncingPanel::ProcessPanel | CBouncingPanel | READ | No |
