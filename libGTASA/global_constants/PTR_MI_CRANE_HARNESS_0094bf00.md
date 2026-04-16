# Global `PTR_MI_CRANE_HARNESS_0094bf00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bf00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d6 62 98 00 00 00 00 00`

**Decoded Value:** `009862d6`

### C-like Declaration

```c
// Global Variable: PTR_MI_CRANE_HARNESS_0094bf00
// Address:  0x94bf00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d6 62 98 00 00 00 00 00
// Decoded value:   009862d6

pointer PTR_MI_CRANE_HARNESS_0094bf00 = 009862d6;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5cc84c` | CEntity::PreRender | CEntity | READ | No |
| `0x5ca9c8` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x65349c` | MatchAllModelStrings | — | READ | No |
| `0x63c830` | CObject::ProcessControl | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9862d6` | — | — | — | DATA | No |
