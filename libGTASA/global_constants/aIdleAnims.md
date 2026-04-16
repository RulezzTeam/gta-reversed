# Global `aIdleAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x860d68` |
| **Type** | `int32[4][2]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** TaskPlayer.cpp:933

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `05 01 00 00 31 00 00 00 06 01 00 00 31 00 00 00 07 01 00 00 31 00 00 00 08 01 00 00 31 00 00 00`

### C-like Declaration

```c
// Global Variable: aIdleAnims
// Address:  0x860d68
// Type:     int32[4][2]
// Size:     32 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskPlayer.cpp:933

// Raw bytes (hex): 05 01 00 00 31 00 00 00 06 01 00 00 31 00 00 00 07 01 00 00 31 00 00 00 08 01 00 00 31 00 00 00

int32[4][2] aIdleAnims = 0x0501000031000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x754c50` | CTaskSimplePlayerOnFoot::PlayIdleAnimations | CTaskSimplePlayerOnFoot | DATA | No |
