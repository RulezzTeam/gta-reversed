# Global `s_%s.IFP_00857095`

| Property | Value |
| -------- | ----- |
| **Address** | `0x857095` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `25 73 2e 49 46 50 00`

**Decoded Value:** `%s.IFP`

### C-like Declaration

```c
// Global Variable: s_%s.IFP_00857095
// Address:  0x857095
// Type:     string
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 25 73 2e 49 46 50 00
// Decoded value:   %s.IFP

const char* s_%s.IFP_00857095 = "%s.IFP";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x64f458` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | PARAM | No |
