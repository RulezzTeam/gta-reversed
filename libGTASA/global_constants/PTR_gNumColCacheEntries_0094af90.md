# Global `PTR_gNumColCacheEntries_0094af90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94af90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 60 a7 00 00 00 00 00`

**Decoded Value:** `00a76000`

### C-like Declaration

```c
// Global Variable: PTR_gNumColCacheEntries_0094af90
// Address:  0x94af90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 60 a7 00 00 00 00 00
// Decoded value:   00a76000

pointer PTR_gNumColCacheEntries_0094af90 = 00a76000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4a2900` | CCollision::CameraConeCastVsWorldCollision | CCollision | READ | No |
| `0x4a2590` | CCollision::BuildCacheOfCameraCollision | CCollision | READ | No |
| `0x4a188c` | CCollision::SphereCastVsEntity | CCollision | READ | No |
| `0x4a1980` | CCollision::SphereCastVsEntity | CCollision | READ | No |
| `0x4a1a00` | CCollision::SphereCastVsEntity | CCollision | READ | No |
| `0x4a1ce0` | CCollision::SphereCastVsEntity | CCollision | READ | No |
| `0x4a1bb8` | CCollision::SphereCastVsEntity | CCollision | READ | No |
| `0x4a1c44` | CCollision::SphereCastVsEntity | CCollision | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76000` | — | — | — | DATA | No |
