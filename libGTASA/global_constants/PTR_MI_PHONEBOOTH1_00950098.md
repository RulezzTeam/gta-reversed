# Global `PTR_MI_PHONEBOOTH1_00950098`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950098` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f6 61 98 00 00 00 00 00`

**Decoded Value:** `009861f6`

### C-like Declaration

```c
// Global Variable: PTR_MI_PHONEBOOTH1_00950098
// Address:  0x950098
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f6 61 98 00 00 00 00 00
// Decoded value:   009861f6

pointer PTR_MI_PHONEBOOTH1_00950098 = 009861f6;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e3778` | CPhoneInfo::Initialise | CPhoneInfo | READ | No |
| `0x652a74` | MatchAllModelStrings | — | READ | No |
| `0x610094` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x65e7ec` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9861f6` | — | — | — | DATA | No |
