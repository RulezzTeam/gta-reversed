# Global `aTestAnimList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cd9c` |
| **Type** | `AnimationId[12]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 48 bytes |

## Comments

**EOL Comment:** TaskCar.cpp:6703

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `67 01 00 00 68 01 00 00 69 01 00 00 6a 01 00 00 6b 01 00 00 6f 01 00 00 70 01 00 00 71 01 00 00 72 01 00 00 73 01 00 00 74 01 00 00 82 01 00 00`

### C-like Declaration

```c
// Global Variable: aTestAnimList
// Address:  0x98cd9c
// Type:     AnimationId[12]
// Size:     48 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskCar.cpp:6703

// Raw bytes (hex): 67 01 00 00 68 01 00 00 69 01 00 00 6a 01 00 00 6b 01 00 00 6f 01 00 00 70 01 00 00 71 01 00 00 72 01 00 00 73 01 00 00 74 01 00 00 82 01 00 00

AnimationId[12] aTestAnimList = 0x6701000068010000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b500` | — | — | DATA | No |
| `0x705b3c` | CTaskSimpleCarDrive::SetPedPosition | CTaskSimpleCarDrive | READ | No |
