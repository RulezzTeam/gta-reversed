# Global `PTR_InitAtStartOfGame_00944d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944d40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 a8 4e 00 00 00 00 00`

**Decoded Value:** `004ea880`

### C-like Declaration

```c
// Global Variable: PTR_InitAtStartOfGame_00944d40
// Address:  0x944d40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 a8 4e 00 00 00 00 00
// Decoded value:   004ea880

pointer PTR_InitAtStartOfGame_00944d40 = 004ea880;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327924` | CVehicleRecording::InitAtStartOfGame | CVehicleRecording | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4ea880` | CVehicleRecording::InitAtStartOfGame | — | — | DATA | No |
