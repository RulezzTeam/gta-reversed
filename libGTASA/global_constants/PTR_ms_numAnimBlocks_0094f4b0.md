# Global `PTR_ms_numAnimBlocks_0094f4b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f4b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 88 ca 00 00 00 00 00`

**Decoded Value:** `00ca88a4`

### C-like Declaration

```c
// Global Variable: PTR_ms_numAnimBlocks_0094f4b0
// Address:  0x94f4b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 88 ca 00 00 00 00 00
// Decoded value:   00ca88a4

pointer PTR_ms_numAnimBlocks_0094f4b0 = 00ca88a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x568728` | CAnimManager::RemoveLastAnimFile | CAnimManager | READ | No |
| `0x567368` | CAnimManager::CreateAnimAssocGroups | CAnimManager | READ | No |
| `0x567668` | CAnimManager::RegisterAnimBlock | CAnimManager | READ | No |
| `0x567848` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x5678c8` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x566904` | CAnimManager::GetAnimationBlock | CAnimManager | READ | No |
| `0x566970` | CAnimManager::GetAnimationBlockIndex | CAnimManager | READ | No |
| `0x65e4d4` | CGame::Init1 | CGame | READ | No |
| `0x65e60c` | CAnimManager::Initialise | CAnimManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xca88a4` | — | — | — | DATA | No |
