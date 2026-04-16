# Global `DOOR_SPEED_MAX_CAPPED`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cfa4` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** door.h:98

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 3f`

**Decoded Value:** `0.5`

### C-like Declaration

```c
// Global Variable: DOOR_SPEED_MAX_CAPPED
// Address:  0x98cfa4
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  door.h:98

// Raw bytes (hex): 00 00 00 3f
// Decoded value:   0.5

float DOOR_SPEED_MAX_CAPPED = 0.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d7b0` | — | — | DATA | No |
| `0x79142c` | CDoor::Process | CDoor | READ | No |
