# Global `PTR_Init_00942fc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942fc8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 31 6d 00 00 00 00 00`

**Decoded Value:** `006d31f8`

### C-like Declaration

```c
// Global Variable: PTR_Init_00942fc8
// Address:  0x942fc8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 31 6d 00 00 00 00 00
// Decoded value:   006d31f8

pointer PTR_Init_00942fc8 = 006d31f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323e34` | IKChainManager_c::Init | IKChainManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d31f8` | IKChainManager_c::Init | — | — | DATA | No |
