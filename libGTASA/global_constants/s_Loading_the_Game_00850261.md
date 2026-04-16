# Global `s_Loading_the_Game_00850261`

| Property | Value |
| -------- | ----- |
| **Address** | `0x850261` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 17 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4c 6f 61 64 69 6e 67 20 74 68 65 20 47 61 6d 65 00`

**Decoded Value:** `Loading the Game`

### C-like Declaration

```c
// Global Variable: s_Loading_the_Game_00850261
// Address:  0x850261
// Type:     TerminatedCString
// Size:     17 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4c 6f 61 64 69 6e 67 20 74 68 65 20 47 61 6d 65 00
// Decoded value:   Loading the Game

const char* s_Loading_the_Game_00850261 = "Loading the Game";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 24 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x651f00` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651e14` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651e48` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651e70` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651e9c` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651dd4` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x65218c` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x65214c` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x652108` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x652030` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
| `0x651cd4` | LoadingScreenLoadingFile | — | PARAM | No |
| `0x65f560` | CGame::Init2 | CGame | PARAM | No |
| `0x65f57c` | CGame::Init2 | CGame | PARAM | No |
| `0x65f5c0` | CGame::Init2 | CGame | PARAM | No |
| `0x65f610` | CGame::Init2 | CGame | PARAM | No |
| `0x65f638` | CGame::Init2 | CGame | PARAM | No |
| `0x65f648` | CGame::Init2 | CGame | PARAM | No |
| `0x65f66c` | CGame::Init2 | CGame | PARAM | No |
| `0x65f688` | CGame::Init2 | CGame | PARAM | No |
| `0x65f718` | CGame::Init2 | CGame | PARAM | No |
| `0x65f72c` | CGame::Init2 | CGame | PARAM | No |
| `0x65f810` | CGame::Init3 | CGame | PARAM | No |
| `0x65f84c` | CGame::Init3 | CGame | PARAM | No |
| `0x5d5ab0` | CGame::Initialise | CGame | PARAM | No |
