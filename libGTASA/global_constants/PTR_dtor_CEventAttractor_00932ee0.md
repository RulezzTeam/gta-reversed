# Global `PTR_~CEventAttractor_00932ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x932ee0` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `50 7b 54 00 00 00 00 00`

**Decoded Value:** `00547b50`

### C-like Declaration

```c
// Global Variable: PTR_~CEventAttractor_00932ee0
// Address:  0x932ee0
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 50 7b 54 00 00 00 00 00
// Decoded value:   00547b50

undefined * PTR_~CEventAttractor_00932ee0 = 00547b50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6bf860` | CEventScriptedAttractor::CloneEditable | CEventScriptedAttractor | DATA | No |
| `0x6b6b5c` | CAttractorScanner::ScanForAttractorsInRange | CAttractorScanner | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x547b50` | CEventAttractor::~CEventAttractor | — | — | DATA | No |
