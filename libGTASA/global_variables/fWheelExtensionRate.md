# Global `fWheelExtensionRate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc18` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** MonsterTruck.cpp:179

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc cc 3d`

**Decoded Value:** `0.1000000`

### C-like Declaration

```c
// Global Variable: fWheelExtensionRate
// Address:  0x98dc18
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  MonsterTruck.cpp:179

// Raw bytes (hex): cd cc cc 3d
// Decoded value:   0.1000000

float fWheelExtensionRate = 0.1000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cee8` | — | — | DATA | No |
| `0x79820c` | CMonsterTruck::ProcessControl | CMonsterTruck | READ | No |
| `0x7982fc` | CMonsterTruck::ExtendSuspension | CMonsterTruck | READ | No |
| `0x7983f0` | CMonsterTruck::ProcessControlCollisionCheck | CMonsterTruck | READ | No |
