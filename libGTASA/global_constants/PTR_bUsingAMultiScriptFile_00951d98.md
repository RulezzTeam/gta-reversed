# Global `PTR_bUsingAMultiScriptFile_00951d98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951d98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 f0 af 00 00 00 00 00`

**Decoded Value:** `00aff064`

### C-like Declaration

```c
// Global Variable: PTR_bUsingAMultiScriptFile_00951d98
// Address:  0x951d98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 f0 af 00 00 00 00 00
// Decoded value:   00aff064

pointer PTR_bUsingAMultiScriptFile_00951d98 = 00aff064;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f2dfc` | CTheScripts::Init | CTheScripts | READ | No |
| `0x67eb68` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67decc` | CTheScripts::Save | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff064` | — | — | — | DATA | No |
