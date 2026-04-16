# Global `PTR_vtable_00950b90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950b90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 e8 92 00 00 00 00 00`

**Decoded Value:** `0092e8e0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950b90
// Address:  0x950b90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 e8 92 00 00 00 00 00
// Decoded value:   0092e8e0

pointer PTR_vtable_00950b90 = 0092e8e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x54c084` | CEventDanger::CEventDanger | CEventDanger | READ | No |
| `0x54c0d8` | CEventDanger::~CEventDanger | CEventDanger | READ | No |
| `0x54c10c` | CEventDanger::~CEventDanger | CEventDanger | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92e8e0` | — | — | — | DATA | No |
