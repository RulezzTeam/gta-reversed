# Global `DAT_0083eb5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83eb5c` |
| **Type** | `undefined4` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `cd cc ac 42`

**Decoded Value:** `0x42accccd`

### C-like Declaration

```c
// Global Variable: DAT_0083eb5c
// Address:  0x83eb5c
// Type:     undefined4
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): cd cc ac 42
// Decoded value:   0x42accccd

undefined4 DAT_0083eb5c = 0x42accccd;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e0090` | CCarPathLink::OneWayLaneOffset | CCarPathLink | READ | No |
| `0x4bceec` | CCarCtrl::ClipTargetOrientationToLink | CCarCtrl | READ | No |
