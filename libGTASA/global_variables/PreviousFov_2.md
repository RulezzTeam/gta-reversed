# Global `PreviousFov`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb7d0` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CCam::KeepTrackOfTheSpeed(CVector const&, CVector const&, CVector const&, float const&, float const&, float const&)::PreviousFov

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PreviousFov
// Address:  0xcbb7d0
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 PreviousFov;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5af1ac` | CCam::KeepTrackOfTheSpeed | CCam | READ | No |
| `0x5af1b8` | CCam::KeepTrackOfTheSpeed | CCam | PARAM | No |
| `0x5af1d0` | CCam::KeepTrackOfTheSpeed | CCam | PARAM | No |
