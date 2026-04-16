# Global `s_<td_height="20"_colspan="2"><fon_00853cac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x853cac` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 116 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `3c 74 64 20 68 65 69 67 68 74 3d 22 32 30 22 20 63 6f 6c 73 70 61 6e 3d 22 32 22 3e 3c 66 6f 6e 74 20 63 6f 6c 6f 72 3d 22 23 46 30 30 30 30 43 22 20 73 69 7a 65 3d 22 32 22 20 66 61 63 65 3d 22 41 72 69 61 6c 2c 20 48 65 6c 76 65 74 69 63 61 2c 20 73 61 6e 73 2d 73 65 72 69 66 22 3e 3c 73 74 72 6f 6e 67 3e 25 73 3c 2f 73 74 72 6f 6e 67 3e 0a 00`

**Decoded Value:** `<td height="20" colspan="2"><font color="#F0000C" size="2" face="Arial, Helvetica, sans-serif"><strong>%s</strong> `

### C-like Declaration

```c
// Global Variable: s_<td_height="20"_colspan="2"><fon_00853cac
// Address:  0x853cac
// Type:     string
// Size:     116 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 3c 74 64 20 68 65 69 67 68 74 3d 22 32 30 22 20 63 6f 6c 73 70 61 6e 3d 22 32 22 3e 3c 66 6f 6e 74 20 63 6f 6c 6f 72 3d 22 23 46 30 30 30 30 43 22 20 73 69 7a 65 3d 22 32 22 20 66 61 63 65 3d 22 41 72 69 61 6c 2c 20 48 65 6c 76 65 74 69 63 61 2c 20 73 61 6e 73 2d 73 65 72 69 66 22 3e 3c 73 74 72 6f 6e 67 3e 25 73 3c 2f 73 74 72 6f 6e 67 3e 0a 00
// Decoded value:   <td height="20" colspan="2"><font color="#F0000C" size="2" face="Arial, Helvetica, sans-serif"><strong>%s</strong>


const char* s_<td_height="20"_colspan="2"><fon_00853cac = "<td height=\"20\" colspan=\"2\"><font color=\"#F0000C\" size=\"2\" face=\"Arial, Helvetica, sans-serif\"><strong>%s</strong>\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61b03c` | CMenuManager::SaveStatsToFile | CMenuManager | PARAM | No |
