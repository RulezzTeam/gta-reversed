# Global `PTR_GetNumRefsToAnimBlock_009469b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9469b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 89 56 00 00 00 00 00`

**Decoded Value:** `00568914`

### C-like Declaration

```c
// Global Variable: PTR_GetNumRefsToAnimBlock_009469b0
// Address:  0x9469b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 89 56 00 00 00 00 00
// Decoded value:   00568914

pointer PTR_GetNumRefsToAnimBlock_009469b0 = 00568914;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b204` | CAnimManager::GetNumRefsToAnimBlock | CAnimManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x568914` | CAnimManager::GetNumRefsToAnimBlock | — | — | DATA | No |
