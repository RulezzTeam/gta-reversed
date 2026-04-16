# Global `s_%s_(%d)</font></td>_</tr>_<tr_al_00853d27`

| Property | Value |
| -------- | ----- |
| **Address** | `0x853d27` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 118 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `25 73 20 28 25 64 29 3c 2f 66 6f 6e 74 3e 3c 2f 74 64 3e 20 20 3c 2f 74 72 3e 20 20 3c 74 72 20 61 6c 69 67 6e 3d 22 6c 65 66 74 22 20 76 61 6c 69 67 6e 3d 22 74 6f 70 22 20 62 67 63 6f 6c 6f 72 3d 22 23 30 30 30 30 30 30 22 3e 3c 74 64 20 68 65 69 67 68 74 3d 22 31 30 22 20 63 6f 6c 73 70 61 6e 3d 22 32 22 3e 3c 2f 74 64 3e 20 20 3c 2f 74 72 3e 0a 00`

**Decoded Value:** `%s (%d)</font></td>  </tr>  <tr align="left" valign="top" bgcolor="#000000"><td height="10" colspan="2"></td>  </tr> `

### C-like Declaration

```c
// Global Variable: s_%s_(%d)</font></td>_</tr>_<tr_al_00853d27
// Address:  0x853d27
// Type:     string
// Size:     118 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 25 73 20 28 25 64 29 3c 2f 66 6f 6e 74 3e 3c 2f 74 64 3e 20 20 3c 2f 74 72 3e 20 20 3c 74 72 20 61 6c 69 67 6e 3d 22 6c 65 66 74 22 20 76 61 6c 69 67 6e 3d 22 74 6f 70 22 20 62 67 63 6f 6c 6f 72 3d 22 23 30 30 30 30 30 30 22 3e 3c 74 64 20 68 65 69 67 68 74 3d 22 31 30 22 20 63 6f 6c 73 70 61 6e 3d 22 32 22 3e 3c 2f 74 64 3e 20 20 3c 2f 74 72 3e 0a 00
// Decoded value:   %s (%d)</font></td>  </tr>  <tr align="left" valign="top" bgcolor="#000000"><td height="10" colspan="2"></td>  </tr>


const char* s_%s_(%d)</font></td>_</tr>_<tr_al_00853d27 = "%s (%d)</font></td>  </tr>  <tr align=\"left\" valign=\"top\" bgcolor=\"#000000\"><td height=\"10\" colspan=\"2\"></td>  </tr>\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61b07c` | CMenuManager::SaveStatsToFile | CMenuManager | PARAM | No |
