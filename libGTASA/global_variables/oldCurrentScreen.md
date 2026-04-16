# Global `oldCurrentScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986b3c` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Frontend.cpp:2717

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `9d ff ff ff`

**Decoded Value:** `-0x63`

### C-like Declaration

```c
// Global Variable: oldCurrentScreen
// Address:  0x986b3c
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Frontend.cpp:2717

// Raw bytes (hex): 9d ff ff ff
// Decoded value:   -0x63

sdword oldCurrentScreen = -0x63;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6172dc` | CMenuManager::GetNumberOfMenuOptions | CMenuManager | READ | No |
| `0x6174fc` | CMenuManager::GetNumberOfMenuOptions | CMenuManager | WRITE | No |
