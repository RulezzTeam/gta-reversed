# Global `PTR_Init_00945f48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945f48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 1d 54 00 00 00 00 00`

**Decoded Value:** `00541d40`

### C-like Declaration

```c
// Global Variable: PTR_Init_00945f48
// Address:  0x945f48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 1d 54 00 00 00 00 00
// Decoded value:   00541d40

pointer PTR_Init_00945f48 = 00541d40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329d34` | CInformGroupEventQueue::Init | CInformGroupEventQueue | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x541d40` | CInformGroupEventQueue::Init | — | — | DATA | No |
