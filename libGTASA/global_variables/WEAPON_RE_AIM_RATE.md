# Global `WEAPON_RE_AIM_RATE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cd74` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskAttack.h:349

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `8f c2 75 3f`

**Decoded Value:** `0.9600000`

### C-like Declaration

```c
// Global Variable: WEAPON_RE_AIM_RATE
// Address:  0x98cd74
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskAttack.h:349

// Raw bytes (hex): 8f c2 75 3f
// Decoded value:   0.9600000

float WEAPON_RE_AIM_RATE = 0.9600000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b638` | — | — | DATA | No |
| `0x6ddf70` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | READ | No |
