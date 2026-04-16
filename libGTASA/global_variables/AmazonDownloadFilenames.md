# Global `AmazonDownloadFilenames`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95de00` |
| **Type** | `downloadFileSt[12]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 288 bytes |

## Comments

**EOL Comment:** MobileMenu.cpp:130

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `2e ad 83 00 00 00 00 00 b5 53 93 04 00 00 00 00 00 00 00 00 00 00 00 00 37 ad 83 00 00 00 00 00 67 47 ea 05 00 00 00 00 00 00 00 00 00 00 00 00 41 ad 83 00 00 00 00 00 43 94 87 04 00 00 00 00 00 00 00 00 00 00 00 00 4b ad 83 00 00 00 00 00 d1 67 5b 15 00 00 00 00 00 00 00 00 00 00 00 00 55 ad 83 00 00 00 00 00 05 36 4e 08 00 00 00 00 00 00 00 00 00 00 00 00 5f ad 83 00 00 00 00 00 d6 96 bf 19 00 00 00 00 00 00 00 00 00 00 00 00 68 ad 83 00 00 00 00 00 52 30 d6 10 00 00 00 00 00 00 00 00 00 00 00 00 71 ad 83 00 00 00 00 00 88 00 c5 00 00 00 00 00 00 00 00 00 00 00 00 00 7a ad 83 00 00 00 00 00 90 01 6d 05 00 00 00 00 00 00 00 00 00 00 00 00 83 ad 83 00 00 00 00 00 a2 30 e6 10 00 00 00 00 00 00 00 00 00 00 00 00 8c ad 83 00 00 00 00 00 eb af 2f 12 00 00 00 00 ...`

### C-like Declaration

```c
// Global Variable: AmazonDownloadFilenames
// Address:  0x95de00
// Type:     downloadFileSt[12]
// Size:     288 bytes
// Section:  .data
// Initialized: Yes
// Comment:  MobileMenu.cpp:130

// Raw bytes (hex): 2e ad 83 00 00 00 00 00 b5 53 93 04 00 00 00 00 00 00 00 00 00 00 00 00 37 ad 83 00 00 00 00 00 67 47 ea 05 00 00 00 00 00 00 00 00 00 00 00 00 41 ad 83 00 00 00 00 00 43 94 87 04 00 00 00 00 00 00 00 00 00 00 00 00 4b ad 83 00 00 00 00 00 d1 67 5b 15 00 00 00 00 00 00 00 00 00 00 00 00 55 ad 83 00 00 00 00 00 05 36 4e 08 00 00 00 00 00 00 00 00 00 00 00 00 5f ad 83 00 00 00 00 00 d6 96 bf 19 00 00 00 00 00 00 00 00 00 00 00 00 68 ad 83 00 00 00 00 00 52 30 d6 10 00 00 00 00 00 00 00 00 00 00 00 00 71 ad 83 00 00 00 00 00 88 00 c5 00 00 00 00 00 00 00 00 00 00 00 00 00 7a ad 83 00 00 00 00 00 90 01 6d 05 00 00 00 00 00 00 00 00 00 00 00 00 83 ad 83 00 00 00 00 00 a2 30 e6 10 00 00 00 00 00 00 00 00 00 00 00 00 8c ad 83 00 00 00 00 00 eb af 2f 12 00 00 00 00 ...

downloadFileSt[12] AmazonDownloadFilenames = 0x2ead830000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bed0` | — | — | DATA | No |
| `0x45282c` | IsFileDownloaded | — | DATA | No |
| `0x4528e4` | GetDownloadFilename | — | DATA | No |
| `0x45294c` | GetDownloadFilename | — | READ | No |
| `0x452ac4` | AddAmazonFiles | — | READ | No |
| `0x452fb0` | StartDownload | — | DATA | No |
| `0x4525b4` | NeedsAmazonDownload | — | READ | No |
| `0x452728` | SetupDataDownload | — | READ | No |
| `0x457d50` | DownloadScreen::DownloadScreen | DownloadScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x83ad2e` | — | — | — | DATA | No |
