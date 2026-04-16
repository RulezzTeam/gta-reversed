# Global `MI_SINGLESTREETLIGHTS3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9861d6` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:27

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_SINGLESTREETLIGHTS3
// Address:  0x9861d6
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:27

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_SINGLESTREETLIGHTS3 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a3c8` | — | — | DATA | No |
| `0x63ba98` | CObject::Init | CObject | READ | No |
| `0x5cc5e0` | CEntity::PreRender | CEntity | READ | No |
| `0x5caa94` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x652b94` | MatchAllModelStrings | — | PARAM | No |
| `0x4c0e7c` | CCarCtrl::WeaveForObject | CCarCtrl | READ | No |
| `0x610280` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5b039c` | bIsLampPost | — | READ | No |
| `0x65e730` | InitModelIndices | — | WRITE | No |
