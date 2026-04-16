# Global `s_%s.CUT_0085702f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85702f` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `25 73 2e 43 55 54 00`

**Decoded Value:** `%s.CUT`

### C-like Declaration

```c
// Global Variable: s_%s.CUT_0085702f
// Address:  0x85702f
// Type:     string
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 25 73 2e 43 55 54 00
// Decoded value:   %s.CUT

const char* s_%s.CUT_0085702f = "%s.CUT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x64ea1c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | PARAM | No |
