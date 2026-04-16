# Global `PTR_GetCutsceneTimeInMilleseconds_009463f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9463f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 09 65 00 00 00 00 00`

**Decoded Value:** `0065098c`

### C-like Declaration

```c
// Global Variable: PTR_GetCutsceneTimeInMilleseconds_009463f8
// Address:  0x9463f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 09 65 00 00 00 00 00
// Decoded value:   0065098c

pointer PTR_GetCutsceneTimeInMilleseconds_009463f8 = 0065098c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a694` | CCutsceneMgr::GetCutsceneTimeInMilleseconds | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x65098c` | CCutsceneMgr::GetCutsceneTimeInMilleseconds | — | — | DATA | No |
