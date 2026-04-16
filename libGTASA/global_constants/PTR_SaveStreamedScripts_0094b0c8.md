# Global `PTR_SaveStreamedScripts_0094b0c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b0c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f6 85 d8 00 00 00 00 00`

**Decoded Value:** `00d885f6`

### C-like Declaration

```c
// Global Variable: PTR_SaveStreamedScripts_0094b0c8
// Address:  0x94b0c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f6 85 d8 00 00 00 00 00
// Decoded value:   00d885f6

pointer PTR_SaveStreamedScripts_0094b0c8 = 00d885f6;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67dfd8` | CTheScripts::Save | CTheScripts | READ | No |
| `0x67e0ec` | CTheScripts::Save | CTheScripts | READ | No |
| `0x67d50c` | CScriptResourceManager::Save | CScriptResourceManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd885f6` | — | — | — | DATA | No |
