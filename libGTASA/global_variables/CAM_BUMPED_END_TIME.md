# Global `CAM_BUMPED_END_TIME`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985508` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.h:260

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `58 02 00 00`

**Decoded Value:** `0x258`

### C-like Declaration

```c
// Global Variable: CAM_BUMPED_END_TIME
// Address:  0x985508
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.h:260

// Raw bytes (hex): 58 02 00 00
// Decoded value:   0x258

sdword CAM_BUMPED_END_TIME = 0x258;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d900` | — | — | DATA | No |
| `0x5a4798` | CCam::Process_M16_1stPerson | CCam | READ | No |
