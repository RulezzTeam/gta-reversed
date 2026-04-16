# Global `PTR_gLastRadiusUsedInCollisionPreventionOfCamera_0094ebb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ebb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c ba cb 00 00 00 00 00`

**Decoded Value:** `00cbba2c`

### C-like Declaration

```c
// Global Variable: PTR_gLastRadiusUsedInCollisionPreventionOfCamera_0094ebb0
// Address:  0x94ebb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c ba cb 00 00 00 00 00
// Decoded value:   00cbba2c

pointer PTR_gLastRadiusUsedInCollisionPreventionOfCamera_0094ebb0 = 00cbba2c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4a29a4` | CCollision::CameraConeCastVsWorldCollision | CCollision | READ | No |
| `0x5b0b9c` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x5b1078` | CCamera::ImproveNearClip | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbba2c` | — | — | — | DATA | No |
