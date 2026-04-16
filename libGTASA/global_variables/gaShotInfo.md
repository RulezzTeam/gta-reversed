# Global `gaShotInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe29d08` |
| **Type** | `CShotInfo[100]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4800 bytes |

## Comments

**EOL Comment:** ShotInfo.cpp:25

**Plate Comment:** gaShotInfo

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gaShotInfo
// Address:  0xe29d08
// Type:     CShotInfo[100]
// Size:     4800 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ShotInfo.cpp:25


CShotInfo[100] gaShotInfo;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x800984` | CShotInfo::GetPositionOfPossibleFlame | CShotInfo | DATA | No |
| `0x800330` | CShotInfo::AddShot | CShotInfo | WRITE | No |
| `0x800228` | CShotInfo::Initialise | CShotInfo | WRITE | No |
| `0x80054c` | CShotInfo::Update | CShotInfo | READ | No |
| `0x800560` | CShotInfo::Update | CShotInfo | DATA | No |
| `0x8007ac` | CShotInfo::Update | CShotInfo | READ | No |
| `0x8006dc` | CShotInfo::Update | CShotInfo | READ | No |
| `0x800750` | CShotInfo::Update | CShotInfo | READ | No |
