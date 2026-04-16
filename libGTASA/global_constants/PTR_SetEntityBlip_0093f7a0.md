# Global `PTR_SetEntityBlip_0093f7a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f7a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 7b 62 00 00 00 00 00`

**Decoded Value:** `00627b68`

### C-like Declaration

```c
// Global Variable: PTR_SetEntityBlip_0093f7a0
// Address:  0x93f7a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 7b 62 00 00 00 00 00
// Decoded value:   00627b68

pointer PTR_SetEntityBlip_0093f7a0 = 00627b68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31cde4` | CRadar::SetEntityBlip | CRadar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x627b68` | CRadar::SetEntityBlip | — | — | DATA | No |
