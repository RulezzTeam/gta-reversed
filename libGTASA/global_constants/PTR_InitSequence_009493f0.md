# Global `PTR_InitSequence_009493f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9493f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 af 4a 00 00 00 00 00`

**Decoded Value:** `004aaf28`

### C-like Declaration

```c
// Global Variable: PTR_InitSequence_009493f0
// Address:  0x9493f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 af 4a 00 00 00 00 00
// Decoded value:   004aaf28

pointer PTR_InitSequence_009493f0 = 004aaf28;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330684` | CCarCtrl::InitSequence | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4aaf28` | CCarCtrl::InitSequence | — | — | DATA | No |
