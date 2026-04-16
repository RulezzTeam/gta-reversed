# Global `BOUNCE_SPRING_RETURN_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cfac` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** door.h:161

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc cc 3d`

**Decoded Value:** `0.1000000`

### C-like Declaration

```c
// Global Variable: BOUNCE_SPRING_RETURN_MULT
// Address:  0x98cfac
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  door.h:161

// Raw bytes (hex): cd cc cc 3d
// Decoded value:   0.1000000

float BOUNCE_SPRING_RETURN_MULT = 0.1000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f000` | — | — | DATA | No |
| `0x791b94` | CBouncingPanel::ProcessPanel | CBouncingPanel | READ | No |
