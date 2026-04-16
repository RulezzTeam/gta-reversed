# Global `s_frontend2_00852fb2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x852fb2` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `66 72 6f 6e 74 65 6e 64 32 00`

**Decoded Value:** `frontend2`

### C-like Declaration

```c
// Global Variable: s_frontend2_00852fb2
// Address:  0x852fb2
// Type:     TerminatedCString
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 66 72 6f 6e 74 65 6e 64 32 00
// Decoded value:   frontend2

const char* s_frontend2_00852fb2 = "frontend2";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x613b54` | CMenuManager::LoadAllTextures | CMenuManager | PARAM | No |
| `0x613b70` | CMenuManager::LoadAllTextures | CMenuManager | PARAM | No |
| `0x613cf0` | CMenuManager::SwapTexturesRound | CMenuManager | PARAM | No |
| `0x613e2c` | CMenuManager::SwapTexturesRound | CMenuManager | PARAM | No |
| `0x613e48` | CMenuManager::SwapTexturesRound | CMenuManager | PARAM | No |
| `0x613888` | CMenuManager::UnloadTextures | CMenuManager | PARAM | No |
