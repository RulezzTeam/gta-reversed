# Global `PTR_NumActiveCPts_00951a28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951a28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 d9 df 00 00 00 00 00`

**Decoded Value:** `00dfd970`

### C-like Declaration

```c
// Global Variable: PTR_NumActiveCPts_00951a28
// Address:  0x951a28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 d9 df 00 00 00 00 00
// Decoded value:   00dfd970

pointer PTR_NumActiveCPts_00951a28 = 00dfd970;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e40c8` | CSpecialFX::Init | CSpecialFX | READ | No |
| `0x7e4478` | CCheckpoints::Init | CCheckpoints | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfd970` | — | — | — | DATA | No |
