# Global `m_aCheckPtArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfd270` |
| **Type** | `CCheckpoint[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1792 bytes |

## Comments

**EOL Comment:** specialfx.h:386

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_aCheckPtArray
// Address:  0xdfd270
// Type:     CCheckpoint[32]
// Size:     1792 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:386


CCheckpoint[32] m_aCheckPtArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ccc8` | — | — | DATA | No |
| `0x7e4098` | CSpecialFX::Init | CSpecialFX | WRITE | No |
| `0x7e898c` | CCheckpoints::PlaceMarker | CCheckpoints | READ | No |
| `0x7e8b58` | CCheckpoints::DeleteCP | CCheckpoints | READ | No |
| `0x7e8b68` | CCheckpoints::DeleteCP | CCheckpoints | WRITE | No |
| `0x7e5a48` | CCheckpoints::Render | CCheckpoints | PARAM | No |
| `0x7e5150` | CSpecialFX::Render | CSpecialFX | PARAM | No |
| `0x7e4e10` | CCheckpoints::Update | CCheckpoints | READ | No |
| `0x7e4e90` | CCheckpoints::Update | CCheckpoints | READ | No |
| `0x7e4f80` | CCheckpoints::Update | CCheckpoints | WRITE | No |
| `0x7e4458` | CCheckpoints::Init | CCheckpoints | WRITE | No |
