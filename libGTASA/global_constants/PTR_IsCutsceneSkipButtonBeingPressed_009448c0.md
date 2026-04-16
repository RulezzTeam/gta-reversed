# Global `PTR_IsCutsceneSkipButtonBeingPressed_009448c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9448c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 9f 56 00 00 00 00 00`

**Decoded Value:** `00569f88`

### C-like Declaration

```c
// Global Variable: PTR_IsCutsceneSkipButtonBeingPressed_009448c0
// Address:  0x9448c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 9f 56 00 00 00 00 00
// Decoded value:   00569f88

pointer PTR_IsCutsceneSkipButtonBeingPressed_009448c0 = 00569f88;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327024` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x569f88` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | — | — | DATA | No |
