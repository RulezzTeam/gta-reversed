# Global `m_txdSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde9c0c` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PlayerSkin.h:26

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_txdSlot
// Address:  0xde9c0c
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PlayerSkin.h:26


dword m_txdSlot;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f830` | — | — | DATA | No |
| `0x7d599c` | CPlayerSkin::Initialise | CPlayerSkin | WRITE | No |
| `0x7d59a4` | CPlayerSkin::Initialise | CPlayerSkin | READ | No |
| `0x7d59e4` | CPlayerSkin::GetSkinTexture | CPlayerSkin | READ | No |
| `0x7d59bc` | CPlayerSkin::Shutdown | CPlayerSkin | READ | No |
