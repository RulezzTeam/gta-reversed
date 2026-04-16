# Global `s_%s.DAT_0085709c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85709c` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `25 73 2e 44 41 54 00`

**Decoded Value:** `%s.DAT`

### C-like Declaration

```c
// Global Variable: s_%s.DAT_0085709c
// Address:  0x85709c
// Type:     string
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 25 73 2e 44 41 54 00
// Decoded value:   %s.DAT

const char* s_%s.DAT_0085709c = "%s.DAT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x64f588` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | PARAM | No |
