# Global `PTR_MI_CRANE_MAGNET_0094bc58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bc58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 62 98 00 00 00 00 00`

**Decoded Value:** `009862d8`

### C-like Declaration

```c
// Global Variable: PTR_MI_CRANE_MAGNET_0094bc58
// Address:  0x94bc58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 62 98 00 00 00 00 00
// Decoded value:   009862d8

pointer PTR_MI_CRANE_MAGNET_0094bc58 = 009862d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5cc824` | CEntity::PreRender | CEntity | READ | No |
| `0x5ca9a0` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x653488` | MatchAllModelStrings | — | READ | No |
| `0x63c81c` | CObject::ProcessControl | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9862d8` | — | — | — | DATA | No |
