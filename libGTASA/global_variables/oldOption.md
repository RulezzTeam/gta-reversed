# Global `oldOption`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986b40` |
| **Type** | `Int8` |
| **Section** | `.data` |
| **Base Type** | `char` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Frontend_PC.cpp:143

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `9d`

### C-like Declaration

```c
// Global Variable: oldOption
// Address:  0x986b40
// Type:     Int8
// Base type: char
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Frontend_PC.cpp:143

// Raw bytes (hex): 9d

char oldOption = 0x9d;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x618630` | CMenuManager::UserInput | CMenuManager | WRITE | No |
| `0x6186dc` | CMenuManager::UserInput | CMenuManager | READ | No |
| `0x618700` | CMenuManager::UserInput | CMenuManager | READ | No |
