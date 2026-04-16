# Global `PTR_DoingCheckpointLoad_009501d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9501d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 85 d8 00 00 00 00 00`

**Decoded Value:** `00d885d8`

### C-like Declaration

```c
// Global Variable: PTR_DoingCheckpointLoad_009501d0
// Address:  0x9501d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 85 d8 00 00 00 00 00
// Decoded value:   00d885d8

pointer PTR_DoingCheckpointLoad_009501d0 = 00d885d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f3e34` | CTheScripts::Process | CTheScripts | READ | No |
| `0x67bd74` | CPools::Load | CPools | READ | No |
| `0x674a24` | IsGameResuming | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd885d8` | — | — | — | DATA | No |
