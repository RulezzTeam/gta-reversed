# Global `PTR_vtable_009503b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9503b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 c8 92 00 00 00 00 00`

**Decoded Value:** `0092c818`

### C-like Declaration

```c
// Global Variable: PTR_vtable_009503b8
// Address:  0x9503b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 c8 92 00 00 00 00 00
// Decoded value:   0092c818

pointer PTR_vtable_009503b8 = 0092c818;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53bdbc` | FxInfoSpriteRect_c::FxInfoSpriteRect_c | FxInfoSpriteRect_c | READ | No |
| `0x53a224` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53cb68` | FxInfoSpriteRect_c::~FxInfoSpriteRect_c | FxInfoSpriteRect_c | READ | No |
| `0x53cb88` | FxInfoSpriteRect_c::~FxInfoSpriteRect_c | FxInfoSpriteRect_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92c818` | — | — | — | DATA | No |
