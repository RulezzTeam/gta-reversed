# Global `PTR_Get2dEffectStore_00946430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946430` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 cc 55 00 00 00 00 00`

**Decoded Value:** `0055cc74`

### C-like Declaration

```c
// Global Variable: PTR_Get2dEffectStore_00946430
// Address:  0x946430
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 cc 55 00 00 00 00 00
// Decoded value:   0055cc74

pointer PTR_Get2dEffectStore_00946430 = 0055cc74;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a704` | CModelInfo::Get2dEffectStore | CModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55cc74` | CModelInfo::Get2dEffectStore | — | — | DATA | No |
