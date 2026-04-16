# Global `PTR_DoDriveByShootings_00947e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947e40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c 80 80 00 00 00 00 00`

**Decoded Value:** `0080801c`

### C-like Declaration

```c
// Global Variable: PTR_DoDriveByShootings_00947e40
// Address:  0x947e40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c 80 80 00 00 00 00 00
// Decoded value:   0080801c

pointer PTR_DoDriveByShootings_00947e40 = 0080801c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32db24` | CVehicle::DoDriveByShootings | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x80801c` | CVehicle::DoDriveByShootings | — | — | DATA | No |
