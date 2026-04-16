# Struct `CLinkList<CCollisionData_*>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/LinkList.h` |
| **Size** | 104 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_firstLink | CLink<CCollisionData_*> | 24 |  |  |
| 0x18 | m_lastLink | CLink<CCollisionData_*> | 24 |  |  |
| 0x30 | m_firstFreeLink | CLink<CCollisionData_*> | 24 |  |  |
| 0x48 | m_lastFreeLink | CLink<CCollisionData_*> | 24 |  |  |
| 0x60 | m_pStore | CLink<CCollisionData_*> * | 8 |  |  |
