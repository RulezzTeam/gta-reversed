# Global `PTR_AddScriptToList_00940040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940040` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 37 4f 00 00 00 00 00`

**Decoded Value:** `004f3710`

### C-like Declaration

```c
// Global Variable: PTR_AddScriptToList_00940040
// Address:  0x940040
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 37 4f 00 00 00 00 00
// Decoded value:   004f3710

pointer PTR_AddScriptToList_00940040 = 004f3710;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31df24` | CRunningScript::AddScriptToList | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4f3710` | CRunningScript::AddScriptToList | — | — | DATA | No |
