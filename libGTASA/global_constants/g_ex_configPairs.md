# Global `g_ex_configPairs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x924810` |
| **Type** | `MOB_BlockKeyPair[30]` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 480 bytes |

## Comments

**EOL Comment:** alConfigMob.c:44

**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `fd 6f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 47 42 83 00 00 00 00 00 4c 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 5d 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 65 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 6f 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 7d 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 8c 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 94 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 a3 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 a9 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 b3 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 b8 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 f9 68 81 00 00 00 00 00 47 42 83 00 00 00 00 00 c4 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 d0 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 d8 42 83 00 00 00 00 00 ...`

### C-like Declaration

```c
// Global Variable: g_ex_configPairs
// Address:  0x924810
// Type:     MOB_BlockKeyPair[30]
// Size:     480 bytes
// Section:  .data.rel.ro
// Initialized: Yes
// Comment:  alConfigMob.c:44

// Raw bytes (hex): fd 6f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 47 42 83 00 00 00 00 00 4c 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 5d 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 65 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 6f 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 7d 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 8c 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 94 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 a3 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 a9 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 b3 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 b8 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 f9 68 81 00 00 00 00 00 47 42 83 00 00 00 00 00 c4 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 d0 42 83 00 00 00 00 00 47 42 83 00 00 00 00 00 d8 42 83 00 00 00 00 00 ...

MOB_BlockKeyPair[30] g_ex_configPairs = 0xfd6f850000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f778` | — | — | DATA | No |
| `0x413d44` | aluInitPanning | — | READ | No |
| `0x4158c8` | MOB_ConfigGetEnumByName | — | READ | No |
| `0x415950` | MOB_ConfigValueStr_KeyStr | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x856ffd` | — | — | — | DATA | No |
