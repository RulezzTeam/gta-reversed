# Struct `volumeClouds`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/clouds.h/CClouds` |
| **Size** | 5808 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | bUsed | bool[180] | 180 |  |  |
| 0xb4 | bJustCreated | bool[180] | 180 |  |  |
| 0x168 | pos | CVector[180] | 2160 |  |  |
| 0x9d8 | size | CVector[180] | 2160 |  |  |
| 0x1248 | alpha | Int32[180] | 720 |  |  |
| 0x1518 | pTexture | RwTexture *[1] | 8 |  |  |
| 0x1520 | quadNormal | CVector[3] | 36 |  |  |
| 0x1544 | modelX | RwReal[18] | 72 |  |  |
| 0x158c | modelY | RwReal[18] | 72 |  |  |
| 0x15d4 | modelZ | RwReal[18] | 72 |  |  |
| 0x161c | modelU | RwReal[18] | 72 |  |  |
| 0x1664 | modelV | RwReal[18] | 72 |  |  |
