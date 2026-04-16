# Global `PTR_SetupRelatedIpls_00948e80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948e80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 c3 43 00 00 00 00 00`

**Decoded Value:** `0043c328`

### C-like Declaration

```c
// Global Variable: PTR_SetupRelatedIpls_00948e80
// Address:  0x948e80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 c3 43 00 00 00 00 00
// Decoded value:   0043c328

pointer PTR_SetupRelatedIpls_00948e80 = 0043c328;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32fba4` | CIplStore::SetupRelatedIpls | CIplStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43c328` | CIplStore::SetupRelatedIpls | — | — | DATA | No |
