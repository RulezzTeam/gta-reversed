# Global `PTR_ms_pColPool_00950cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950cd0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 60 a7 00 00 00 00 00`

**Decoded Value:** `00a76090`

### C-like Declaration

```c
// Global Variable: PTR_ms_pColPool_00950cd0
// Address:  0x950cd0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 60 a7 00 00 00 00 00
// Decoded value:   00a76090

pointer PTR_ms_pColPool_00950cd0 = 00a76090;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d095c` | CFileLoader::LoadCollisionFile | CFileLoader | READ | No |
| `0x4a61a0` | CColStore::RequestCollision | CColStore | READ | No |
| `0x4a630c` | CColStore::HasCollisionLoaded | CColStore | READ | No |
| `0x4a6424` | CColStore::RemoveAllCollision | CColStore | READ | No |
| `0x4a64ac` | CColStore::LoadAllBoundingBoxes | CColStore | READ | No |
| `0x4a659c` | CColStore::BoundingBoxesPostProcess | CColStore | READ | No |
| `0x4a6518` | CColStore::LoadAllCollision | CColStore | READ | No |
| `0x4a5854` | CColStore::RemoveRef | CColStore | READ | No |
| `0x4a5880` | CColStore::GetBoundingBox | CColStore | READ | No |
| `0x4a5828` | CColStore::AddRef | CColStore | READ | No |
| `0x4a58b4` | CColStore::IncludeModelIndex | CColStore | READ | No |
| `0x4a5d98` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5fb8` | CColStore::EnsureCollisionIsInMemory | CColStore | READ | No |
| `0x4a50dc` | CColStore::Initialise | CColStore | READ | No |
| `0x4a51d8` | CColStore::AddColSlot | CColStore | READ | No |
| `0x4a5460` | CColStore::Shutdown | CColStore | READ | No |
| `0x4a5544` | CColStore::RemoveColSlot | CColStore | READ | No |
| `0x4a569c` | CColStore::RemoveCol | CColStore | READ | No |
| `0x4a574c` | CColStore::LoadCol | CColStore | READ | No |
| `0x4a57ac` | CColStore::LoadCol | CColStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76090` | — | — | — | DATA | No |
