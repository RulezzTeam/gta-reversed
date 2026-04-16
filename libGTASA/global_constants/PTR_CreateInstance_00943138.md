# Global `PTR_CreateInstance_00943138`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943138` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 ba 55 00 00 00 00 00`

**Decoded Value:** `0055baf0`

### C-like Declaration

```c
// Global Variable: PTR_CreateInstance_00943138
// Address:  0x943138
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 ba 55 00 00 00 00 00
// Decoded value:   0055baf0

pointer PTR_CreateInstance_00943138 = 0055baf0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324114` | CClumpModelInfo::CreateInstance | CClumpModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55baf0` | CClumpModelInfo::CreateInstance | — | — | DATA | No |
