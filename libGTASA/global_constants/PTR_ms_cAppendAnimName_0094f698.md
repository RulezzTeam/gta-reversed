# Global `PTR_ms_cAppendAnimName_0094f698`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f698` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 8f ca 00 00 00 00 00`

**Decoded Value:** `00ca8f7c`

### C-like Declaration

```c
// Global Variable: PTR_ms_cAppendAnimName_0094f698
// Address:  0x94f698
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 8f ca 00 00 00 00 00
// Decoded value:   00ca8f7c

pointer PTR_ms_cAppendAnimName_0094f698 = 00ca8f7c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x56a114` | CCutsceneMgr::AppendToNextCutscene | CCutsceneMgr | READ | No |
| `0x64f25c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xca8f7c` | — | — | — | DATA | No |
