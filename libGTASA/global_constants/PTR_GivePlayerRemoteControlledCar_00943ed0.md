# Global `PTR_GivePlayerRemoteControlledCar_00943ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943ed0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 c8 4e 00 00 00 00 00`

**Decoded Value:** `004ec8b4`

### C-like Declaration

```c
// Global Variable: PTR_GivePlayerRemoteControlledCar_00943ed0
// Address:  0x943ed0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 c8 4e 00 00 00 00 00
// Decoded value:   004ec8b4

pointer PTR_GivePlayerRemoteControlledCar_00943ed0 = 004ec8b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325c44` | CRemote::GivePlayerRemoteControlledCar | CRemote | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4ec8b4` | CRemote::GivePlayerRemoteControlledCar | — | — | DATA | No |
