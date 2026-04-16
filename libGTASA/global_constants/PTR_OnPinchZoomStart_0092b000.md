# Global `PTR_OnPinchZoomStart_0092b000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92b000` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `a8 35 47 00 00 00 00 00`

**Decoded Value:** `004735a8`

### C-like Declaration

```c
// Global Variable: PTR_OnPinchZoomStart_0092b000
// Address:  0x92b000
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): a8 35 47 00 00 00 00 00
// Decoded value:   004735a8

undefined * PTR_OnPinchZoomStart_0092b000 = 004735a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d868c` | CGarages::CountCarsInHideoutGarage | CGarages | DATA | No |
| `0x4d8690` | CGarages::CountCarsInHideoutGarage | CGarages | DATA | No |
| `0x4d8694` | CGarages::CountCarsInHideoutGarage | CGarages | DATA | No |
| `0x4f4000` | CRunningScript::Process | CRunningScript | DATA | No |
| `0x4f44ac` | CRunningScript::ProcessOneCommand | CRunningScript | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4735a8` | CWidget::OnPinchZoomStart | — | — | DATA | No |
