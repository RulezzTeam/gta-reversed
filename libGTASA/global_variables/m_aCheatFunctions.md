# Global `m_aCheatFunctions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ef78` |
| **Type** | `CheatFunction[111]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 888 bytes |

## Comments

**EOL Comment:** cheat.h:321

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `48 12 4c 00 00 00 00 00 08 15 4c 00 00 00 00 00 8c 17 4c 00 00 00 00 00 9c 19 4c 00 00 00 00 00 50 1a 4c 00 00 00 00 00 7c 1a 4c 00 00 00 00 00 98 1a 4c 00 00 00 00 00 b0 1a 4c 00 00 00 00 00 ec 1a 4c 00 00 00 00 00 28 1b 4c 00 00 00 00 00 64 1b 4c 00 00 00 00 00 c0 1b 4c 00 00 00 00 00 24 1c 4c 00 00 00 00 00 40 1c 4c 00 00 00 00 00 48 1c 4c 00 00 00 00 00 50 1c 4c 00 00 00 00 00 58 1c 4c 00 00 00 00 00 60 1c 4c 00 00 00 00 00 00 00 00 00 00 00 00 00 68 1c 4c 00 00 00 00 00 8c 1c 4c 00 00 00 00 00 b4 1c 4c 00 00 00 00 00 c0 20 4c 00 00 00 00 00 00 00 00 00 00 00 00 00 d8 21 4c 00 00 00 00 00 e0 21 4c 00 00 00 00 00 e8 21 4c 00 00 00 00 00 f0 21 4c 00 00 00 00 00 f8 21 4c 00 00 00 00 00 00 22 4c 00 00 00 00 00 08 22 4c 00 00 00 00 00 10 22 4c 00 00 00 00 00 ...`

### C-like Declaration

```c
// Global Variable: m_aCheatFunctions
// Address:  0x95ef78
// Type:     CheatFunction[111]
// Size:     888 bytes
// Section:  .data
// Initialized: Yes
// Comment:  cheat.h:321

// Raw bytes (hex): 48 12 4c 00 00 00 00 00 08 15 4c 00 00 00 00 00 8c 17 4c 00 00 00 00 00 9c 19 4c 00 00 00 00 00 50 1a 4c 00 00 00 00 00 7c 1a 4c 00 00 00 00 00 98 1a 4c 00 00 00 00 00 b0 1a 4c 00 00 00 00 00 ec 1a 4c 00 00 00 00 00 28 1b 4c 00 00 00 00 00 64 1b 4c 00 00 00 00 00 c0 1b 4c 00 00 00 00 00 24 1c 4c 00 00 00 00 00 40 1c 4c 00 00 00 00 00 48 1c 4c 00 00 00 00 00 50 1c 4c 00 00 00 00 00 58 1c 4c 00 00 00 00 00 60 1c 4c 00 00 00 00 00 00 00 00 00 00 00 00 00 68 1c 4c 00 00 00 00 00 8c 1c 4c 00 00 00 00 00 b4 1c 4c 00 00 00 00 00 c0 20 4c 00 00 00 00 00 00 00 00 00 00 00 00 00 d8 21 4c 00 00 00 00 00 e0 21 4c 00 00 00 00 00 e8 21 4c 00 00 00 00 00 f0 21 4c 00 00 00 00 00 f8 21 4c 00 00 00 00 00 00 22 4c 00 00 00 00 00 08 22 4c 00 00 00 00 00 10 22 4c 00 00 00 00 00 ...

CheatFunction[111] m_aCheatFunctions = 0x48124c0000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e3e8` | — | — | DATA | No |
| `0x4c47d8` | CCheat::ProcessCheats | CCheat | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4c1248` | CCheat::WeaponCheat1 | — | — | DATA | No |
