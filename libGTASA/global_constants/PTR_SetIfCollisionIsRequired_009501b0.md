# Global `PTR_SetIfCollisionIsRequired_009501b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9501b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c 59 4a 00 00 00 00 00`

**Decoded Value:** `004a592c`

### C-like Declaration

```c
// Global Variable: PTR_SetIfCollisionIsRequired_009501b0
// Address:  0x9501b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c 59 4a 00 00 00 00 00
// Decoded value:   004a592c

pointer PTR_SetIfCollisionIsRequired_009501b0 = 004a592c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4a6164` | CColStore::RequestCollision | CColStore | READ | No |
| `0x4a62d0` | CColStore::HasCollisionLoaded | CColStore | READ | No |
| `0x4a5ac8` | CColStore::SetCollisionRequired | CColStore | READ | No |
| `0x4a5c44` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5bec` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5f90` | CColStore::EnsureCollisionIsInMemory | CColStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4a592c` | SetIfCollisionIsRequired | — | — | DATA | No |
