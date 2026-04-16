# Global `PTR_~CEventGroup_0092cb68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92cb68` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `bc 07 54 00 00 00 00 00`

**Decoded Value:** `005407bc`

### C-like Declaration

```c
// Global Variable: PTR_~CEventGroup_0092cb68
// Address:  0x92cb68
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): bc 07 54 00 00 00 00 00
// Decoded value:   005407bc

pointer PTR_~CEventGroup_0092cb68 = 005407bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5410f4` | CEventGlobalGroup::~CEventGlobalGroup | CEventGlobalGroup | DATA | No |
| `0x540958` | CEventGroup::~CEventGroup | CEventGroup | DATA | No |
| `0x5407a8` | CEventGroup::CEventGroup | CEventGroup | DATA | No |
| `0x5407e4` | CEventGroup::~CEventGroup | CEventGroup | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5407bc` | CEventGroup::~CEventGroup | — | — | DATA | No |
