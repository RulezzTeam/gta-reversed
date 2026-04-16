# Global `PTR_~CEventStuckInAir_0092e190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92e190` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `94 a8 54 00 00 00 00 00`

**Decoded Value:** `0054a894`

### C-like Declaration

```c
// Global Variable: PTR_~CEventStuckInAir_0092e190
// Address:  0x92e190
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 94 a8 54 00 00 00 00 00
// Decoded value:   0054a894

pointer PTR_~CEventStuckInAir_0092e190 = 0054a894;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x54a878` | CEventStuckInAir::CEventStuckInAir | CEventStuckInAir | DATA | No |
| `0x54a8a4` | CEventStuckInAir::~CEventStuckInAir | CEventStuckInAir | DATA | No |
| `0x54a8dc` | CEventStuckInAir::~CEventStuckInAir | CEventStuckInAir | DATA | No |
| `0x54e6bc` | CEventStuckInAir::Clone | CEventStuckInAir | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x54a894` | CEventStuckInAir::~CEventStuckInAir | — | — | DATA | No |
