# Global `PTR_Update_00948718`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948718` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 9f 56 00 00 00 00 00`

**Decoded Value:** `00569f70`

### C-like Declaration

```c
// Global Variable: PTR_Update_00948718
// Address:  0x948718
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 9f 56 00 00 00 00 00
// Decoded value:   00569f70

pointer PTR_Update_00948718 = 00569f70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ecd4` | CCutsceneMgr::Update | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x569f70` | CCutsceneMgr::Update | — | — | DATA | No |
