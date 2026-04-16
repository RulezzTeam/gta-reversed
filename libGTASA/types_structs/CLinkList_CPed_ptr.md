# Struct `CLinkList<CPed_*>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/LinkList.h` |
| **Size** | 104 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_firstLink | CLink<CPed_*> | 24 |  |  |
| 0x18 | m_lastLink | CLink<CPed_*> | 24 |  |  |
| 0x30 | m_firstFreeLink | CLink<CPed_*> | 24 |  |  |
| 0x48 | m_lastFreeLink | CLink<CPed_*> | 24 |  |  |
| 0x60 | m_pStore | CLink<CPed_*> * | 8 |  |  |
