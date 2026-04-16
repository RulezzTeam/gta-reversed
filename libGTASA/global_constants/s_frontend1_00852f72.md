# Global `s_frontend1_00852f72`

| Property | Value |
| -------- | ----- |
| **Address** | `0x852f72` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `66 72 6f 6e 74 65 6e 64 31 00`

**Decoded Value:** `frontend1`

### C-like Declaration

```c
// Global Variable: s_frontend1_00852f72
// Address:  0x852f72
// Type:     TerminatedCString
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 66 72 6f 6e 74 65 6e 64 31 00
// Decoded value:   frontend1

const char* s_frontend1_00852f72 = "frontend1";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6139f4` | CMenuManager::LoadAllTextures | CMenuManager | PARAM | No |
| `0x613a10` | CMenuManager::LoadAllTextures | CMenuManager | PARAM | No |
| `0x6137e0` | CMenuManager::UnloadTextures | CMenuManager | PARAM | No |
