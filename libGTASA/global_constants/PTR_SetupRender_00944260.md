# Global `PTR_SetupRender_00944260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944260` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 5e 7a 00 00 00 00 00`

**Decoded Value:** `007a5e50`

### C-like Declaration

```c
// Global Variable: PTR_SetupRender_00944260
// Address:  0x944260
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 5e 7a 00 00 00 00 00
// Decoded value:   007a5e50

pointer PTR_SetupRender_00944260 = 007a5e50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326364` | CVehicle::SetupRender | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5e50` | CVehicle::SetupRender | — | — | DATA | No |
