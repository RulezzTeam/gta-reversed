# Global `PTR_RemoveIKChain_00948738`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948738` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c 35 6d 00 00 00 00 00`

**Decoded Value:** `006d355c`

### C-like Declaration

```c
// Global Variable: PTR_RemoveIKChain_00948738
// Address:  0x948738
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c 35 6d 00 00 00 00 00
// Decoded value:   006d355c

pointer PTR_RemoveIKChain_00948738 = 006d355c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ed14` | IKChainManager_c::RemoveIKChain | IKChainManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d355c` | IKChainManager_c::RemoveIKChain | — | — | DATA | No |
