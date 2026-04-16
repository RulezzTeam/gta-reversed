# Global `PTR_AddRef_00949b08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949b08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 b5 55 00 00 00 00 00`

**Decoded Value:** `0055b528`

### C-like Declaration

```c
// Global Variable: PTR_AddRef_00949b08
// Address:  0x949b08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 b5 55 00 00 00 00 00
// Decoded value:   0055b528

pointer PTR_AddRef_00949b08 = 0055b528;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3314b4` | CBaseModelInfo::AddRef | CBaseModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55b528` | CBaseModelInfo::AddRef | — | — | DATA | No |
