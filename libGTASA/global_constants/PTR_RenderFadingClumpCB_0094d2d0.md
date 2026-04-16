# Global `PTR_RenderFadingClumpCB_0094d2d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d2d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 b4 7f 00 00 00 00 00`

**Decoded Value:** `007fb488`

### C-like Declaration

```c
// Global Variable: PTR_RenderFadingClumpCB_0094d2d0
// Address:  0x94d2d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 b4 7f 00 00 00 00 00
// Decoded value:   007fb488

pointer PTR_RenderFadingClumpCB_0094d2d0 = 007fb488;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x508e50` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fb488` | CVisibilityPlugins::RenderFadingClumpCB | — | — | DATA | No |
