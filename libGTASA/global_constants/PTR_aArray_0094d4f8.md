# Global `PTR_aArray_0094d4f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d4f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c c0 dc 00 00 00 00 00`

**Decoded Value:** `00dcc01c`

### C-like Declaration

```c
// Global Variable: PTR_aArray_0094d4f8
// Address:  0x94d4f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c c0 dc 00 00 00 00 00
// Decoded value:   00dcc01c

pointer PTR_aArray_0094d4f8 = 00dcc01c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7ca8ac` | CPlaneTrails::RegisterPoint | CPlaneTrails | READ | No |
| `0x7ca204` | CPlaneTrails::Update | CPlaneTrails | READ | No |
| `0x7ca58c` | CPlaneTrails::Render | CPlaneTrails | READ | No |
| `0x7c9d48` | CPlaneTrails::Init | CPlaneTrails | READ | No |
| `0x7c9d18` | CMovingThings::Init | CMovingThings | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdcc01c` | — | — | — | DATA | No |
