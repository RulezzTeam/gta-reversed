# Global `parachuteOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ecd0` |
| **Type** | `RwV3d` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** RealTimeShadow.cpp:318

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc cc 3d 9a 99 19 be 00 00 00 00`

### C-like Declaration

```c
// Global Variable: parachuteOffset
// Address:  0x98ecd0
// Type:     RwV3d
// Size:     12 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RealTimeShadow.cpp:318

// Raw bytes (hex): cd cc cc 3d 9a 99 19 be 00 00 00 00

RwV3d parachuteOffset = 0xcdcccc3d9a9919be;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7db598` | CShadowCamera::Update | CShadowCamera | PARAM | No |
