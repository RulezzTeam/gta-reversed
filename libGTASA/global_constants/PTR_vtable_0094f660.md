# Global `PTR_vtable_0094f660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f660` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 2e 93 00 00 00 00 00`

**Decoded Value:** `00932ed0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094f660
// Address:  0x94f660
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 2e 93 00 00 00 00 00
// Decoded value:   00932ed0

pointer PTR_vtable_0094f660 = 00932ed0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6bf854` | CEventScriptedAttractor::CloneEditable | CEventScriptedAttractor | READ | No |
| `0x6b6b4c` | CAttractorScanner::ScanForAttractorsInRange | CAttractorScanner | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x932ed0` | — | — | — | DATA | No |
