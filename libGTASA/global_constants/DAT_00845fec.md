# Global `DAT_00845fec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x845fec` |
| **Type** | `undefined4` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 80 3a`

**Decoded Value:** `0x3a800000`

### C-like Declaration

```c
// Global Variable: DAT_00845fec
// Address:  0x845fec
// Type:     undefined4
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 00 00 80 3a
// Decoded value:   0x3a800000

undefined4 DAT_00845fec = 0x3a800000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x563d28` | CAnimBlendNode::GetCurrentTranslationCompressed | CAnimBlendNode | READ | No |
| `0x563de0` | CAnimBlendNode::GetEndTranslationCompressed | CAnimBlendNode | READ | No |
| `0x5637e8` | CAnimBlendNode::UpdateCompressed | CAnimBlendNode | READ | No |
| `0x7f16b8` | CWeather::Update | CWeather | READ | No |
| `0x650380` | CCutsceneMgr::SetupCutsceneToStart | CCutsceneMgr | READ | No |
| `0x78658c` | CBike::PreRender | CBike | READ | No |
| `0x7edb64` | CSprite2d::DrawWithBilinearOffset | CSprite2d | READ | No |
| `0x564140` | CAnimBlendSequence::Uncompress | CAnimBlendSequence | READ | No |
