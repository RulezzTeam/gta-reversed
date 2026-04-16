# Global `s_%s</font><br>_%s:_</strong>_00853b66`

| Property | Value |
| -------- | ----- |
| **Address** | `0x853b66` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 35 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `25 73 3c 2f 66 6f 6e 74 3e 3c 62 72 3e 20 20 20 20 20 20 20 20 25 73 3a 20 3c 2f 73 74 72 6f 6e 67 3e 00`

**Decoded Value:** `%s</font><br>        %s: </strong>`

### C-like Declaration

```c
// Global Variable: s_%s</font><br>_%s:_</strong>_00853b66
// Address:  0x853b66
// Type:     string
// Size:     35 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 25 73 3c 2f 66 6f 6e 74 3e 3c 62 72 3e 20 20 20 20 20 20 20 20 25 73 3a 20 3c 2f 73 74 72 6f 6e 67 3e 00
// Decoded value:   %s</font><br>        %s: </strong>

const char* s_%s</font><br>_%s:_</strong>_00853b66 = "%s</font><br>        %s: </strong>";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61afb0` | CMenuManager::SaveStatsToFile | CMenuManager | PARAM | No |
