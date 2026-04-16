# Global `PTR_RemoveRefsCB_0094f968`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f968` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 79 7e 00 00 00 00 00`

**Decoded Value:** `007e7930`

### C-like Declaration

```c
// Global Variable: PTR_RemoveRefsCB_0094f968
// Address:  0x94f968
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 79 7e 00 00 00 00 00
// Decoded value:   007e7930

pointer PTR_RemoveRefsCB_0094f968 = 007e7930;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e795c` | RemoveRefsForAtomic | — | READ | No |
| `0x7e4568` | C3dMarkers::Shutdown | C3dMarkers | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7e7930` | RemoveRefsCB | — | — | DATA | No |
