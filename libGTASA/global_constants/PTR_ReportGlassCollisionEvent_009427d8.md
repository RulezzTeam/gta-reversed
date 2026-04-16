# Global `PTR_ReportGlassCollisionEvent_009427d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9427d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 b3 59 00 00 00 00 00`

**Decoded Value:** `0059b378`

### C-like Declaration

```c
// Global Variable: PTR_ReportGlassCollisionEvent_009427d8
// Address:  0x9427d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 b3 59 00 00 00 00 00
// Decoded value:   0059b378

pointer PTR_ReportGlassCollisionEvent_009427d8 = 0059b378;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322e54` | CAudioEngine::ReportGlassCollisionEvent | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b378` | CAudioEngine::ReportGlassCollisionEvent | — | — | DATA | No |
