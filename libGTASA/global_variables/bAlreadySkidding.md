# Global `bAlreadySkidding`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb323a` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** CVehicle::ProcessWheel(CVector&, CVector&, CVector&, CVector&, int, float, float, float, char, float*, tWheelState*, unsigned short)::bAlreadySkidding

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bAlreadySkidding
// Address:  0xdb323a
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 bAlreadySkidding;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a6a90` | CVehicle::ProcessWheel | CVehicle | WRITE | No |
| `0x7a6d50` | CVehicle::ProcessWheel | CVehicle | READ | No |
