# Global `PTR_CanUseCameraHeightSetting_00942398`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942398` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 76 7a 00 00 00 00 00`

**Decoded Value:** `007a76cc`

### C-like Declaration

```c
// Global Variable: PTR_CanUseCameraHeightSetting_00942398
// Address:  0x942398
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 76 7a 00 00 00 00 00
// Decoded value:   007a76cc

pointer PTR_CanUseCameraHeightSetting_00942398 = 007a76cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3225d4` | CVehicle::CanUseCameraHeightSetting | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7a76cc` | CVehicle::CanUseCameraHeightSetting | — | — | DATA | No |
