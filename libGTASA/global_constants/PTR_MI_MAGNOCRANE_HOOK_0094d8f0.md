# Global `PTR_MI_MAGNOCRANE_HOOK_0094d8f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d8f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c6 62 98 00 00 00 00 00`

**Decoded Value:** `009862c6`

### C-like Declaration

```c
// Global Variable: PTR_MI_MAGNOCRANE_HOOK_0094d8f0
// Address:  0x94d8f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c6 62 98 00 00 00 00 00
// Decoded value:   009862c6

pointer PTR_MI_MAGNOCRANE_HOOK_0094d8f0 = 009862c6;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5cc7fc` | CEntity::PreRender | CEntity | READ | No |
| `0x5ca978` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x6533e8` | MatchAllModelStrings | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9862c6` | — | — | — | DATA | No |
