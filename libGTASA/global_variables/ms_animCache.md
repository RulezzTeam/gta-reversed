# Global `ms_animCache`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca88b0` |
| **Type** | `CLinkList<CAnimBlendHierarchy_*>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 104 bytes |

## Comments

**EOL Comment:** AnimManager.h:182

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_animCache
// Address:  0xca88b0
// Type:     CLinkList<CAnimBlendHierarchy_*>
// Size:     104 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AnimManager.h:182


CLinkList<CAnimBlendHierarchy_*> ms_animCache;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f7e0` | — | — | DATA | No |
| `0x65e530` | CGame::Init1 | CGame | DATA | No |
| `0x65e668` | CAnimManager::Initialise | CAnimManager | DATA | No |
| `0x5667c0` | CAnimManager::UncompressAnimation | CAnimManager | DATA | No |
| `0x56683c` | CAnimManager::UncompressAnimation | CAnimManager | DATA | No |
| `0x566878` | CAnimManager::UncompressAnimation | CAnimManager | DATA | No |
