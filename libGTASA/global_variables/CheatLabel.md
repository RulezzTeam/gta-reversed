# Global `CheatLabel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ec00` |
| **Type** | `char *[111]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 888 bytes |

## Comments

**EOL Comment:** cheat.h:314

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `d0 f3 83 00 00 00 00 00 d8 f3 83 00 00 00 00 00 e0 f3 83 00 00 00 00 00 e8 f3 83 00 00 00 00 00 f0 f3 83 00 00 00 00 00 fb f3 83 00 00 00 00 00 08 f4 83 00 00 00 00 00 15 f4 83 00 00 00 00 00 23 f4 83 00 00 00 00 00 33 f4 83 00 00 00 00 00 41 f4 83 00 00 00 00 00 53 f4 83 00 00 00 00 00 61 f4 83 00 00 00 00 00 76 f4 83 00 00 00 00 00 71 f4 83 00 00 00 00 00 83 f4 83 00 00 00 00 00 91 f4 83 00 00 00 00 00 9e f4 83 00 00 00 00 00 ab f4 83 00 00 00 00 00 b7 f4 83 00 00 00 00 00 c0 f4 83 00 00 00 00 00 76 fc 83 00 00 00 00 00 c9 f4 83 00 00 00 00 00 e0 f4 83 00 00 00 00 00 ee f4 83 00 00 00 00 00 f3 f4 83 00 00 00 00 00 fc f4 83 00 00 00 00 00 06 f5 83 00 00 00 00 00 10 f5 83 00 00 00 00 00 1a f5 83 00 00 00 00 00 21 f5 83 00 00 00 00 00 2a f5 83 00 00 00 00 00 ...`

### C-like Declaration

```c
// Global Variable: CheatLabel
// Address:  0x95ec00
// Type:     char *[111]
// Size:     888 bytes
// Section:  .data
// Initialized: Yes
// Comment:  cheat.h:314

// Raw bytes (hex): d0 f3 83 00 00 00 00 00 d8 f3 83 00 00 00 00 00 e0 f3 83 00 00 00 00 00 e8 f3 83 00 00 00 00 00 f0 f3 83 00 00 00 00 00 fb f3 83 00 00 00 00 00 08 f4 83 00 00 00 00 00 15 f4 83 00 00 00 00 00 23 f4 83 00 00 00 00 00 33 f4 83 00 00 00 00 00 41 f4 83 00 00 00 00 00 53 f4 83 00 00 00 00 00 61 f4 83 00 00 00 00 00 76 f4 83 00 00 00 00 00 71 f4 83 00 00 00 00 00 83 f4 83 00 00 00 00 00 91 f4 83 00 00 00 00 00 9e f4 83 00 00 00 00 00 ab f4 83 00 00 00 00 00 b7 f4 83 00 00 00 00 00 c0 f4 83 00 00 00 00 00 76 fc 83 00 00 00 00 00 c9 f4 83 00 00 00 00 00 e0 f4 83 00 00 00 00 00 ee f4 83 00 00 00 00 00 f3 f4 83 00 00 00 00 00 fc f4 83 00 00 00 00 00 06 f5 83 00 00 00 00 00 10 f5 83 00 00 00 00 00 1a f5 83 00 00 00 00 00 21 f5 83 00 00 00 00 00 2a f5 83 00 00 00 00 00 ...

char *[111] CheatLabel = 0xd0f3830000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951da8` | — | — | DATA | No |
| `0x4c3f98` | CCheat::HandleGameCheats | CCheat | DATA | No |
| `0x4c3428` | CCheat::FindCheatIndex | CCheat | READ | No |
| `0x4c47a0` | CCheat::ProcessCheats | CCheat | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x83f3d0` | — | — | — | DATA | No |
