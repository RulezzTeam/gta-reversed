# Global `VehicleNames`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98d090` |
| **Type** | `char[210][14]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2940 bytes |

## Comments

**EOL Comment:** handlingMgr.cpp:57

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `4c 41 4e 44 53 54 41 4c 00 00 00 00 00 00 42 52 41 56 55 52 41 00 00 00 00 00 00 00 42 55 46 46 41 4c 4f 00 00 00 00 00 00 00 4c 49 4e 45 52 55 4e 00 00 00 00 00 00 00 50 45 52 45 4e 00 00 00 00 00 00 00 00 00 53 45 4e 54 49 4e 45 4c 00 00 00 00 00 00 44 55 4d 50 45 52 00 00 00 00 00 00 00 00 46 49 52 45 54 52 55 4b 00 00 00 00 00 00 54 52 41 53 48 00 00 00 00 00 00 00 00 00 53 54 52 45 54 43 48 00 00 00 00 00 00 00 4d 41 4e 41 4e 41 00 00 00 00 00 00 00 00 49 4e 46 45 52 4e 55 53 00 00 00 00 00 00 56 4f 4f 44 4f 4f 00 00 00 00 00 00 00 00 50 4f 4e 59 00 00 00 00 00 00 00 00 00 00 4d 55 4c 45 00 00 00 00 00 00 00 00 00 00 43 48 45 45 54 41 48 00 00 00 00 00 00 00 41 4d 42 55 4c 41 4e 00 00 00 00 00 00 00 4d 4f 4f 4e 42 45 41 4d 00 00 00 00 00 00 45 53 50 45 ...`

### C-like Declaration

```c
// Global Variable: VehicleNames
// Address:  0x98d090
// Type:     char[210][14]
// Size:     2940 bytes
// Section:  .data
// Initialized: Yes
// Comment:  handlingMgr.cpp:57

// Raw bytes (hex): 4c 41 4e 44 53 54 41 4c 00 00 00 00 00 00 42 52 41 56 55 52 41 00 00 00 00 00 00 00 42 55 46 46 41 4c 4f 00 00 00 00 00 00 00 4c 49 4e 45 52 55 4e 00 00 00 00 00 00 00 50 45 52 45 4e 00 00 00 00 00 00 00 00 00 53 45 4e 54 49 4e 45 4c 00 00 00 00 00 00 44 55 4d 50 45 52 00 00 00 00 00 00 00 00 46 49 52 45 54 52 55 4b 00 00 00 00 00 00 54 52 41 53 48 00 00 00 00 00 00 00 00 00 53 54 52 45 54 43 48 00 00 00 00 00 00 00 4d 41 4e 41 4e 41 00 00 00 00 00 00 00 00 49 4e 46 45 52 4e 55 53 00 00 00 00 00 00 56 4f 4f 44 4f 4f 00 00 00 00 00 00 00 00 50 4f 4e 59 00 00 00 00 00 00 00 00 00 00 4d 55 4c 45 00 00 00 00 00 00 00 00 00 00 43 48 45 45 54 41 48 00 00 00 00 00 00 00 41 4d 42 55 4c 41 4e 00 00 00 00 00 00 00 4d 4f 4f 4e 42 45 41 4d 00 00 00 00 00 00 45 53 50 45 ...

char[210][14] VehicleNames = 0x4c414e445354414c;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950980` | — | — | DATA | No |
| `0x7933a0` | cHandlingDataMgr::GetHandlingId | cHandlingDataMgr | PARAM | No |
| `0x66023c` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | PARAM | No |
| `0x65ffac` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | PARAM | No |
| `0x65fc74` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | PARAM | No |
| `0x65fa8c` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | PARAM | No |
