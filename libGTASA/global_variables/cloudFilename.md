# Global `cloudFilename`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ddd0` |
| **Type** | `char *[2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** CloudSaves.cpp:103

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `a8 93 83 00 00 00 00 00 b7 93 83 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: cloudFilename
// Address:  0x95ddd0
// Type:     char *[2]
// Size:     16 bytes
// Section:  .data
// Initialized: Yes
// Comment:  CloudSaves.cpp:103

// Raw bytes (hex): a8 93 83 00 00 00 00 00 b7 93 83 00 00 00 00 00

char *[2] cloudFilename = 0xa893830000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e1d0` | — | — | DATA | No |
| `0x4421b8` | SCCloudSaveStateUpdate | — | READ | No |
| `0x442198` | SCCloudSaveStateUpdate | — | READ | No |
| `0x442100` | SCCloudSaveStateUpdate | — | READ | No |
| `0x441f20` | AddSCCloudWatch | — | READ | No |
| `0x441f58` | NewSCCloudSaveAvailable | — | DATA | No |
| `0x441fac` | NewSCCloudSaveAvailable | — | DATA | No |
| `0x441ff0` | SaveGameToSCCloud | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x8393a8` | — | — | — | DATA | No |
