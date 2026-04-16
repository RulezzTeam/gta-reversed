# Global `PTR_ProcessCarAlarm_0093ef20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ef20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 90 7a 00 00 00 00 00`

**Decoded Value:** `007a90c0`

### C-like Declaration

```c
// Global Variable: PTR_ProcessCarAlarm_0093ef20
// Address:  0x93ef20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 90 7a 00 00 00 00 00
// Decoded value:   007a90c0

pointer PTR_ProcessCarAlarm_0093ef20 = 007a90c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31bce4` | CVehicle::ProcessCarAlarm | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7a90c0` | CVehicle::ProcessCarAlarm | — | — | DATA | No |
