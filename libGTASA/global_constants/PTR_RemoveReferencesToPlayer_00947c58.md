# Global `PTR_RemoveReferencesToPlayer_00947c58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947c58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 3e 5f 00 00 00 00 00`

**Decoded Value:** `005f3ed0`

### C-like Declaration

```c
// Global Variable: PTR_RemoveReferencesToPlayer_00947c58
// Address:  0x947c58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 3e 5f 00 00 00 00 00
// Decoded value:   005f3ed0

pointer PTR_RemoveReferencesToPlayer_00947c58 = 005f3ed0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d754` | CReferences::RemoveReferencesToPlayer | CReferences | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f3ed0` | CReferences::RemoveReferencesToPlayer | — | — | DATA | No |
