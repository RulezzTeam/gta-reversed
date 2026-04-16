# Global `TopLineEmptyFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cd10` |
| **Type** | `char[27]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 27 bytes |

## Comments

**EOL Comment:** PCSave.cpp:34

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `54 48 49 53 20 46 49 4c 45 20 49 53 20 4e 4f 54 20 56 41 4c 49 44 20 59 45 54 00`

**Decoded Value:** `THIS FILE IS NOT VALID YET`

### C-like Declaration

```c
// Global Variable: TopLineEmptyFile
// Address:  0x98cd10
// Type:     char[27]
// Size:     27 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PCSave.cpp:34

// Raw bytes (hex): 54 48 49 53 20 46 49 4c 45 20 49 53 20 4e 4f 54 20 56 41 4c 49 44 20 59 45 54 00
// Decoded value:   THIS FILE IS NOT VALID YET

const char* TopLineEmptyFile = "THIS FILE IS NOT VALID YET";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b928` | — | — | DATA | No |
| `0x5c2944` | CControllerConfigManager::LoadSettings | CControllerConfigManager | PARAM | No |
| `0x468624` | Menu_PopulateSaves | — | PARAM | No |
| `0x6d4618` | C_PcSave::PopulateSlotInfo | C_PcSave | PARAM | No |
