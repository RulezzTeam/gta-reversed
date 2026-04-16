# Global `PTR_vtable_00951c70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951c70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 cb 92 00 00 00 00 00`

**Decoded Value:** `0092cb58`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00951c70
// Address:  0x951c70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 cb 92 00 00 00 00 00
// Decoded value:   0092cb58

pointer PTR_vtable_00951c70 = 0092cb58;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5410e8` | CEventGlobalGroup::~CEventGlobalGroup | CEventGlobalGroup | READ | No |
| `0x54094c` | CEventGroup::~CEventGroup | CEventGroup | READ | No |
| `0x540798` | CEventGroup::CEventGroup | CEventGroup | READ | No |
| `0x5407d8` | CEventGroup::~CEventGroup | CEventGroup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92cb58` | — | — | — | DATA | No |
