# Global `s_frontend_pc_00852f90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x852f90` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `66 72 6f 6e 74 65 6e 64 5f 70 63 00`

**Decoded Value:** `frontend_pc`

### C-like Declaration

```c
// Global Variable: s_frontend_pc_00852f90
// Address:  0x852f90
// Type:     TerminatedCString
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 66 72 6f 6e 74 65 6e 64 5f 70 63 00
// Decoded value:   frontend_pc

const char* s_frontend_pc_00852f90 = "frontend_pc";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x613aac` | CMenuManager::LoadAllTextures | CMenuManager | PARAM | No |
| `0x613ac8` | CMenuManager::LoadAllTextures | CMenuManager | PARAM | No |
| `0x613860` | CMenuManager::UnloadTextures | CMenuManager | PARAM | No |
