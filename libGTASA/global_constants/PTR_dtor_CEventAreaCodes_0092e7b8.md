# Global `PTR_~CEventAreaCodes_0092e7b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92e7b8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `30 c3 54 00 00 00 00 00`

**Decoded Value:** `0054c330`

### C-like Declaration

```c
// Global Variable: PTR_~CEventAreaCodes_0092e7b8
// Address:  0x92e7b8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 30 c3 54 00 00 00 00 00
// Decoded value:   0054c330

pointer PTR_~CEventAreaCodes_0092e7b8 = 0054c330;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x54bb14` | CEventAreaCodes::CEventAreaCodes | CEventAreaCodes | DATA | No |
| `0x54bb50` | CEventAreaCodes::~CEventAreaCodes | CEventAreaCodes | DATA | No |
| `0x54ef34` | CEventAreaCodes::Clone | CEventAreaCodes | DATA | No |
| `0x54c340` | CEventAreaCodes::~CEventAreaCodes | CEventAreaCodes | DATA | No |
| `0x54c588` | CEventLeaderEntryExit::~CEventLeaderEntryExit | CEventLeaderEntryExit | DATA | No |
| `0x54c6b0` | CEventLeaderEntryExit::Clone | CEventLeaderEntryExit | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x54c330` | CEventAreaCodes::~CEventAreaCodes | — | — | DATA | No |
