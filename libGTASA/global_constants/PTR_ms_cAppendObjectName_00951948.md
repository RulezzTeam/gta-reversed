# Global `PTR_ms_cAppendObjectName_00951948`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951948` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c 89 ca 00 00 00 00 00`

**Decoded Value:** `00ca893c`

### C-like Declaration

```c
// Global Variable: PTR_ms_cAppendObjectName_00951948
// Address:  0x951948
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c 89 ca 00 00 00 00 00
// Decoded value:   00ca893c

pointer PTR_ms_cAppendObjectName_00951948 = 00ca893c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x56a0e0` | CCutsceneMgr::AppendToNextCutscene | CCutsceneMgr | READ | No |
| `0x64f258` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xca893c` | — | — | — | DATA | No |
