# Global `PTR_vtable_009503b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9503b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 db 92 00 00 00 00 00`

**Decoded Value:** `0092db68`

### C-like Declaration

```c
// Global Variable: PTR_vtable_009503b0
// Address:  0x9503b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 db 92 00 00 00 00 00
// Decoded value:   0092db68

pointer PTR_vtable_009503b0 = 0092db68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x548128` | CEventAcquaintancePed::CEventAcquaintancePed | CEventAcquaintancePed | READ | No |
| `0x54c2e4` | CEventAcquaintancePed::~CEventAcquaintancePed | CEventAcquaintancePed | READ | No |
| `0x54c3d8` | CEventSeenCop::~CEventSeenCop | CEventSeenCop | READ | No |
| `0x54c4f4` | CEventSeenCop::CloneEditable | CEventSeenCop | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92db68` | — | — | — | DATA | No |
