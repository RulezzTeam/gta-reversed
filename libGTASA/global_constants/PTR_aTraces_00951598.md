# Global `PTR_aTraces_00951598`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951598` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 a5 df 00 00 00 00 00`

**Decoded Value:** `00dfa500`

### C-like Declaration

```c
// Global Variable: PTR_aTraces_00951598
// Address:  0x951598
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 a5 df 00 00 00 00 00
// Decoded value:   00dfa500

pointer PTR_aTraces_00951598 = 00dfa500;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e3f7c` | CSpecialFX::Init | CSpecialFX | READ | No |
| `0x7e6354` | CBulletTraces::AddTrace | CBulletTraces | READ | No |
| `0x7e52a8` | CBulletTraces::Render | CBulletTraces | READ | No |
| `0x7e4aa4` | CSpecialFX::Update | CSpecialFX | READ | No |
| `0x7e4d44` | CBulletTraces::Update | CBulletTraces | READ | No |
| `0x7e4158` | CBulletTraces::Init | CBulletTraces | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfa500` | — | — | — | DATA | No |
