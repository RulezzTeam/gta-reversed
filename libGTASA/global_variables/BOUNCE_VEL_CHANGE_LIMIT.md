# Global `BOUNCE_VEL_CHANGE_LIMIT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cfb0` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** door.h:162

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc cc 3d`

**Decoded Value:** `0.1000000`

### C-like Declaration

```c
// Global Variable: BOUNCE_VEL_CHANGE_LIMIT
// Address:  0x98cfb0
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  door.h:162

// Raw bytes (hex): cd cc cc 3d
// Decoded value:   0.1000000

float BOUNCE_VEL_CHANGE_LIMIT = 0.1000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d390` | — | — | DATA | No |
| `0x791a24` | CBouncingPanel::ProcessPanel | CBouncingPanel | READ | No |
| `0x791a94` | CBouncingPanel::ProcessPanel | CBouncingPanel | READ | No |
| `0x791a60` | CBouncingPanel::ProcessPanel | CBouncingPanel | READ | No |
