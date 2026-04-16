# Global `PTR_FindFarClipForCoors_00944840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944840` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 40 60 00 00 00 00 00`

**Decoded Value:** `006040ac`

### C-like Declaration

```c
// Global Variable: PTR_FindFarClipForCoors_00944840
// Address:  0x944840
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 40 60 00 00 00 00 00
// Decoded value:   006040ac

pointer PTR_FindFarClipForCoors_00944840 = 006040ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326f24` | CTimeCycle::FindFarClipForCoors | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6040ac` | CTimeCycle::FindFarClipForCoors | — | — | DATA | No |
