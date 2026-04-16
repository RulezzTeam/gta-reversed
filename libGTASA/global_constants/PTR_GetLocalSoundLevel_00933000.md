# Global `PTR_GetLocalSoundLevel_00933000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x933000` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `b8 11 4c 00 00 00 00 00`

**Decoded Value:** `004c11b8`

### C-like Declaration

```c
// Global Variable: PTR_GetLocalSoundLevel_00933000
// Address:  0x933000
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): b8 11 4c 00 00 00 00 00
// Decoded value:   004c11b8

undefined * PTR_GetLocalSoundLevel_00933000 = 004c11b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6d491c` | RsInputDeviceAttach | — | DATA | No |
| `0x6d4920` | RsInputDeviceAttach | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4c11b8` | CEvent::GetLocalSoundLevel | — | — | DATA | No |
