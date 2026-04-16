# Global `PTR_RespraysAreFree_0094aef8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94aef8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7e 55 a8 00 00 00 00 00`

**Decoded Value:** `00a8557e`

### C-like Declaration

```c
// Global Variable: PTR_RespraysAreFree_0094aef8
// Address:  0x94aef8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7e 55 a8 00 00 00 00 00
// Decoded value:   00a8557e

pointer PTR_RespraysAreFree_0094aef8 = 00a8557e;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x512448` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x67d240` | CGarages::Load | CGarages | READ | No |
| `0x67cea4` | CGarages::Save | CGarages | READ | No |
| `0x4d66dc` | CGarage::Update | CGarage | READ | No |
| `0x4d6154` | CGarage::Update | CGarage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa8557e` | — | — | — | DATA | No |
