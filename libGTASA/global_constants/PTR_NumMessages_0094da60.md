# Global `PTR_NumMessages_0094da60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94da60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 74 a9 00 00 00 00 00`

**Decoded Value:** `00a97468`

### C-like Declaration

```c
// Global Variable: PTR_NumMessages_0094da60
// Address:  0x94da60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 74 a9 00 00 00 00 00
// Decoded value:   00a97468

pointer PTR_NumMessages_0094da60 = 00a97468;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e878c` | CPickups::RenderPickUpText | CPickups | READ | No |
| `0x67f474` | CPickups::Load | CPickups | READ | No |
| `0x4e789c` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e411c` | CPickups::Init | CPickups | READ | No |
| `0x4e41a4` | CPickups::ReInit | CPickups | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa97468` | — | — | — | DATA | No |
