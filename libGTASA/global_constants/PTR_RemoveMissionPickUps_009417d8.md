# Global `PTR_RemoveMissionPickUps_009417d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9417d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 97 4e 00 00 00 00 00`

**Decoded Value:** `004e97f8`

### C-like Declaration

```c
// Global Variable: PTR_RemoveMissionPickUps_009417d8
// Address:  0x9417d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 97 4e 00 00 00 00 00
// Decoded value:   004e97f8

pointer PTR_RemoveMissionPickUps_009417d8 = 004e97f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320e54` | CPickups::RemoveMissionPickUps | CPickups | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4e97f8` | CPickups::RemoveMissionPickUps | — | — | DATA | No |
