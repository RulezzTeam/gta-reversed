# Global `PTR_ms_numAppendObjectNames_0094c4a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c4a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 89 ca 00 00 00 00 00`

**Decoded Value:** `00ca8938`

### C-like Declaration

```c
// Global Variable: PTR_ms_numAppendObjectNames_0094c4a0
// Address:  0x94c4a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 89 ca 00 00 00 00 00
// Decoded value:   00ca8938

pointer PTR_ms_numAppendObjectNames_0094c4a0 = 00ca8938;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x56a0cc` | CCutsceneMgr::AppendToNextCutscene | CCutsceneMgr | READ | No |
| `0x64f23c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xca8938` | — | — | — | DATA | No |
