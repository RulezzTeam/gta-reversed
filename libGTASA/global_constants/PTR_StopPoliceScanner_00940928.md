# Global `PTR_StopPoliceScanner_00940928`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940928` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 ba 59 00 00 00 00 00`

**Decoded Value:** `0059bae0`

### C-like Declaration

```c
// Global Variable: PTR_StopPoliceScanner_00940928
// Address:  0x940928
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 ba 59 00 00 00 00 00
// Decoded value:   0059bae0

pointer PTR_StopPoliceScanner_00940928 = 0059bae0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f0f4` | CAudioEngine::StopPoliceScanner | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59bae0` | CAudioEngine::StopPoliceScanner | — | — | DATA | No |
