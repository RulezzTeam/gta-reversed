# Global `USE_GUN_REQ_PISTOL_WHIP_RANGE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cd78` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskAttack.cpp:2867

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: USE_GUN_REQ_PISTOL_WHIP_RANGE
// Address:  0x98cd78
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskAttack.cpp:2867

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float USE_GUN_REQ_PISTOL_WHIP_RANGE = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950550` | — | — | DATA | No |
| `0x6e0150` | CTaskSimpleUseGun::RequirePistolWhip | CTaskSimpleUseGun | READ | No |
