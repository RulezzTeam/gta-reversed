# Global `PTR_ms_pQuadTree_00951ea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951ea0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 60 a7 00 00 00 00 00`

**Decoded Value:** `00a760a0`

### C-like Declaration

```c
// Global Variable: PTR_ms_pQuadTree_00951ea0
// Address:  0x951ea0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 60 a7 00 00 00 00 00
// Decoded value:   00a760a0

pointer PTR_ms_pQuadTree_00951ea0 = 00a760a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4a6138` | CColStore::RequestCollision | CColStore | READ | No |
| `0x4a62a4` | CColStore::HasCollisionLoaded | CColStore | READ | No |
| `0x4a65ac` | CColStore::BoundingBoxesPostProcess | CColStore | READ | No |
| `0x4a5a9c` | CColStore::SetCollisionRequired | CColStore | READ | No |
| `0x4a5b9c` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5c20` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5c6c` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5e68` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5bd4` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5f28` | CColStore::EnsureCollisionIsInMemory | CColStore | READ | No |
| `0x4a5f6c` | CColStore::EnsureCollisionIsInMemory | CColStore | READ | No |
| `0x4a51ac` | CColStore::Initialise | CColStore | READ | No |
| `0x4a54f8` | CColStore::Shutdown | CColStore | READ | No |
| `0x4a55e8` | CColStore::RemoveColSlot | CColStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa760a0` | — | — | — | DATA | No |
