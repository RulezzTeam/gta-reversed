# Global `s_player_0085828a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85828a` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 6c 61 79 65 72 00`

**Decoded Value:** `player`

### C-like Declaration

```c
// Global Variable: s_player_0085828a
// Address:  0x85828a
// Type:     TerminatedCString
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 6c 61 79 65 72 00
// Decoded value:   player

const char* s_player_0085828a = "player";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65b700` | CGame::InitialiseRenderWare | CGame | PARAM | No |
| `0x643874` | CClothesBuilder::GetClothesTexture | CClothesBuilder | PARAM | No |
| `0x452bf4` | AddAmazonFiles | — | PARAM | No |
| `0x7f89f0` | CTxdStore::Initialise | CTxdStore | PARAM | No |
| `0x7f8a0c` | CTxdStore::Initialise | CTxdStore | PARAM | No |
| `0x7f8a20` | CTxdStore::Initialise | CTxdStore | PARAM | No |
| `0x7f8a34` | CTxdStore::Initialise | CTxdStore | PARAM | No |
| `0x387b18` | TextureDatabaseRuntime::GetDatabase | TextureDatabaseRuntime | PARAM | No |
| `0x7d5988` | CPlayerSkin::Initialise | CPlayerSkin | PARAM | No |
| `0x4f4d70` | CRunningScript::ProcessCommands0To99 | CRunningScript | PARAM | No |
