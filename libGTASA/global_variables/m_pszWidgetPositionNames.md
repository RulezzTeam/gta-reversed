# Global `m_pszWidgetPositionNames`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95e750` |
| **Type** | `char *[138]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1104 bytes |

## Comments

**EOL Comment:** TouchInterface.h:492

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `80 bb 83 00 00 00 00 00 9a bb 83 00 00 00 00 00 b4 bb 83 00 00 00 00 00 cf bb 83 00 00 00 00 00 f6 bb 83 00 00 00 00 00 0c bc 83 00 00 00 00 00 2f bc 83 00 00 00 00 00 53 bc 83 00 00 00 00 00 68 bc 83 00 00 00 00 00 81 bc 83 00 00 00 00 00 97 bc 83 00 00 00 00 00 ba bc 83 00 00 00 00 00 de bc 83 00 00 00 00 00 06 bd 83 00 00 00 00 00 21 bd 83 00 00 00 00 00 46 bd 83 00 00 00 00 00 5f bd 83 00 00 00 00 00 7c bd 83 00 00 00 00 00 99 bd 83 00 00 00 00 00 b3 bd 83 00 00 00 00 00 ce bd 83 00 00 00 00 00 e7 bd 83 00 00 00 00 00 00 be 83 00 00 00 00 00 1d be 83 00 00 00 00 00 3b be 83 00 00 00 00 00 5c be 83 00 00 00 00 00 79 be 83 00 00 00 00 00 99 be 83 00 00 00 00 00 b7 be 83 00 00 00 00 00 d1 be 83 00 00 00 00 00 ec be 83 00 00 00 00 00 09 bf 83 00 00 00 00 00 ...`

### C-like Declaration

```c
// Global Variable: m_pszWidgetPositionNames
// Address:  0x95e750
// Type:     char *[138]
// Size:     1104 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TouchInterface.h:492

// Raw bytes (hex): 80 bb 83 00 00 00 00 00 9a bb 83 00 00 00 00 00 b4 bb 83 00 00 00 00 00 cf bb 83 00 00 00 00 00 f6 bb 83 00 00 00 00 00 0c bc 83 00 00 00 00 00 2f bc 83 00 00 00 00 00 53 bc 83 00 00 00 00 00 68 bc 83 00 00 00 00 00 81 bc 83 00 00 00 00 00 97 bc 83 00 00 00 00 00 ba bc 83 00 00 00 00 00 de bc 83 00 00 00 00 00 06 bd 83 00 00 00 00 00 21 bd 83 00 00 00 00 00 46 bd 83 00 00 00 00 00 5f bd 83 00 00 00 00 00 7c bd 83 00 00 00 00 00 99 bd 83 00 00 00 00 00 b3 bd 83 00 00 00 00 00 ce bd 83 00 00 00 00 00 e7 bd 83 00 00 00 00 00 00 be 83 00 00 00 00 00 1d be 83 00 00 00 00 00 3b be 83 00 00 00 00 00 5c be 83 00 00 00 00 00 79 be 83 00 00 00 00 00 99 be 83 00 00 00 00 00 b7 be 83 00 00 00 00 00 d1 be 83 00 00 00 00 00 ec be 83 00 00 00 00 00 09 bf 83 00 00 00 00 00 ...

char *[138] m_pszWidgetPositionNames = 0x80bb830000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fc80` | — | — | DATA | No |
| `0x440198` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | DATA | No |
| `0x46c654` | CTouchInterface::LoadFromFile | CTouchInterface | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x83bb80` | — | — | — | DATA | No |
