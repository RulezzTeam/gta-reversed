# Global `PTR_DeleteRwObjectsAfterDeath_009443a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9443a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 77 49 00 00 00 00 00`

**Decoded Value:** `00497760`

### C-like Declaration

```c
// Global Variable: PTR_DeleteRwObjectsAfterDeath_009443a0
// Address:  0x9443a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 77 49 00 00 00 00 00
// Decoded value:   00497760

pointer PTR_DeleteRwObjectsAfterDeath_009443a0 = 00497760;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3265e4` | CStreaming::DeleteRwObjectsAfterDeath | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x497760` | CStreaming::DeleteRwObjectsAfterDeath | — | — | DATA | No |
