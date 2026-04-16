# Global `bLoadVehiclesWhenLoadingScene`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ebe0` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** streaming.cpp:192

**Plate Comment:** bLoadVehiclesWhenLoadingScene

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: bLoadVehiclesWhenLoadingScene
// Address:  0x95ebe0
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  streaming.cpp:192

// Raw bytes (hex): 01
// Decoded value:   True

bool bLoadVehiclesWhenLoadingScene = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x496e68` | CStreaming::SetLoadVehiclesInLoadScene | CStreaming | WRITE | No |
| `0x4970f4` | CStreaming::LoadScene | CStreaming | READ | No |
