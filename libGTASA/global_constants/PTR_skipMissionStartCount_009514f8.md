# Global `PTR_skipMissionStartCount_009514f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9514f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 85 d8 00 00 00 00 00`

**Decoded Value:** `00d885f0`

### C-like Declaration

```c
// Global Variable: PTR_skipMissionStartCount_009514f8
// Address:  0x9514f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 85 d8 00 00 00 00 00
// Decoded value:   00d885f0

pointer PTR_skipMissionStartCount_009514f8 = 00d885f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f3dcc` | CTheScripts::Process | CTheScripts | READ | No |
| `0x67ecf4` | CTheScripts::Load | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd885f0` | — | — | — | DATA | No |
