# Global `PTR_~CEventDeadPed_0092d1b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92d1b8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `28 64 54 00 00 00 00 00`

**Decoded Value:** `00546428`

### C-like Declaration

```c
// Global Variable: PTR_~CEventDeadPed_0092d1b8
// Address:  0x92d1b8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 28 64 54 00 00 00 00 00
// Decoded value:   00546428

pointer PTR_~CEventDeadPed_0092d1b8 = 00546428;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x546400` | CEventDeadPed::CEventDeadPed | CEventDeadPed | DATA | No |
| `0x546470` | CEventDeadPed::~CEventDeadPed | CEventDeadPed | DATA | No |
| `0x546438` | CEventDeadPed::~CEventDeadPed | CEventDeadPed | DATA | No |
| `0x54cf94` | CEventDeadPed::CloneEditable | CEventDeadPed | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x546428` | CEventDeadPed::~CEventDeadPed | — | — | DATA | No |
