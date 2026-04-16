# Global `PTR_SetIfCollisionIsRequiredReducedBB_00950600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950600` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 59 4a 00 00 00 00 00`

**Decoded Value:** `004a59d4`

### C-like Declaration

```c
// Global Variable: PTR_SetIfCollisionIsRequiredReducedBB_00950600
// Address:  0x950600
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 59 4a 00 00 00 00 00
// Decoded value:   004a59d4

pointer PTR_SetIfCollisionIsRequiredReducedBB_00950600 = 004a59d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4a6180` | CColStore::RequestCollision | CColStore | READ | No |
| `0x4a62ec` | CColStore::HasCollisionLoaded | CColStore | READ | No |
| `0x4a5ae4` | CColStore::SetCollisionRequired | CColStore | READ | No |
| `0x4a5bbc` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5c70` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5e94` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5f54` | CColStore::EnsureCollisionIsInMemory | CColStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4a59d4` | SetIfCollisionIsRequiredReducedBB | — | — | DATA | No |
