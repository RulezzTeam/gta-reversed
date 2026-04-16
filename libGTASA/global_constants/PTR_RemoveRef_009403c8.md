# Global `PTR_RemoveRef_009403c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9403c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c b5 55 00 00 00 00 00`

**Decoded Value:** `0055b53c`

### C-like Declaration

```c
// Global Variable: PTR_RemoveRef_009403c8
// Address:  0x9403c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c b5 55 00 00 00 00 00
// Decoded value:   0055b53c

pointer PTR_RemoveRef_009403c8 = 0055b53c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e634` | CBaseModelInfo::RemoveRef | CBaseModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55b53c` | CBaseModelInfo::RemoveRef | — | — | DATA | No |
